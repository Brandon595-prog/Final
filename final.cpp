#include <iostream> 
#include <map> 
#include <list> 
#include <vector> 
#include <string>
#include "final.h"
#include <algorithm>
#include <fstream> 
#include <numeric>
#include <iomanip>
using namespace std;


void Orders::displayOrders(const map<int, Orders>& orders)
{
		
		cout << fixed << setprecision(5) << "ALL Orders";
		cout << "-----------------------------------------";
		for (const auto& [id, o] : orders){
		cout << id  << ") "  << " " << setw(5) << o.getProdID() << " " << setw(5) << o.getquantityOrdered()
		 << " " << setw(5) << o.getquantityComplete() <<" " << setw(10) << o.getStatus() << " " << setw(10) << o.getPriority()<< " " << setw(10) << o.getstationName() << "\n";
	}
}









void Orders::addOrders(map<int, Orders>& orders, vector<Orders>& products)
{
 int id = 0;
 int product = 0; 
 int amount = 0; 
 int completed = 0; 
 int stationID = 0; 
 string dueDate = "";
 string priority = "";
 string status = "pending"; 

cout << "Please enter the order id"; 
cin >> id; 

	if (id < 0) 
	{
	cout << "ID cannot be less than zero!"; 
	return; 
	} 

	auto find = find_if(orders.begin(), orders.end(), [id] (const auto& orders) {return orders.first == id;});

	if (find != orders.end()) {
		cout << "ID already exists!";
	}

	Orders order; 

cout << "Please enter the id of the product you creating the order for."; 
cin >> product;

auto it = count_if(products.begin(), products.end(), [product] (const Orders& products) {return products.getProdID() == product;}); 

if (it == 0){
	cout << "could not find product!";
	return;
}else {
order.setProdID(product);
}





cout << "how many are needed: "; 
cin >> amount; 
order.setquantityOrdered(amount);

order.setquantityComplete(completed);

order.setStationID(stationID);
char choice;
cout << "Please select between 3 priorities \n" 
<< "A. High \n"
<< "B. Medium \n" 
<< "C. Low \n" 
<< "Priority: "; 

if (choice == 'A')
{
	priority = "High";
} else if (choice == 'B'){
	priority = "Medium";
} else if (choice == 'C'){
	priority = "Low";
}
order.setPriority(priority);

order.setStatus(status);
cout << "Please enter the date the order is due: ";
getline(cin, dueDate);

order.setdueDate(dueDate); 

orders.insert({id, order}); 

cout << "Order added!";  

 

outputFile(orders);
}






 
void Orders::updateOrders(map<int, Orders>& orders, list<Orders>& station){

int id = 0;
int amount = 0;
int complete = 0; 
string status = ""; 
string priority = ""; 
int stationID = 0; 
int product = 0; 
 
cout << "Please enter the order id you going to search: "; 
cin >> id; 

   auto find = find_if(orders.begin(), orders.end(), [id] (const auto& orders) {return orders.first == id;});

         if (find != orders.end()) {
                 cout << "ID already exists!";
         }


cout << "CURRENT DATA: \n" 
<< orders.at(id).getProdID() << "\n"
<< orders.at(id).getquantityOrdered() << "\n" 
<< orders.at(id).getquantityComplete() << "\n"
<< orders.at(id).getStationID() << "\n"
<< orders.at(id).getPriority() << "\n"
<< orders.at(id).getStatus() << "\n" 
<< orders.at(id).getdueDate() << endl; 

string choice2 = ""; 
cout << "Would you to like to update it's information?\n"; 
cout << ">> "; 
cin >> choice2; 
if (choice2 == "Yes"){
string choice = "";
cout << "Do you need to assign the order to a station?(yes,no)\n";
cout << ">> ";
cin >> choice; 

if (choice == "yes"){
	int checkID = 0;
        cout << "Please enter the id of the station you want to use\n"; 
        cout << checkID;

        
	auto it = count_if(station.begin(), station.end(), [checkID] (const Orders& station) {return station.getStationID() == checkID;});  
        if (it != 0){
                
        } 
}


cout << "quantity completed: "; 
cin >> complete;
orders.at(id).setquantityComplete(complete);

cout << "Priority: "; 
cin >> priority;

if (priority == "High" || priority == "Medium" || priority == "Low"){

orders.at(id).setPriority(priority);
} else {
        cout << "Please make sure the priority statuses are High, Medium, or Low";

}

cout << "Status: "; 
cin >> status; 

if (status == "Pending" || status == "In-Progress" || priority == "On-Hold"){

 orders.at(id).setStatus(status);
 } else {
         cout << "Please make sure the statuses are Pending, In-Progress, or On-Hold";
 }


 cout << "All data has been updated";

outputFile(orders);
} else {
	cout << "update cancelled";

	return;
}
}


void Orders::filterOrders(const map<int, Orders>& orders){
string choice = "";
string filter = 0;
	while (filter != "3"){
	cout << "Please choose a method of filtering\n"
	<< "1. filter by priority\n"
	<< "2. filter by status \n 2a. in-progress \n 2b.on-hold \n 2c. pending\n"
	<< "3. exit filter";
	cout << ">> ";
	cin >> filter; 


		if (filter == "1"){
		for_each(orders.begin(), orders.end(), [] (const auto& orders) {if(orders.second.getPriority() == "High" || orders.second.getPriority() == "Low"){
		
		

			cout << orders.second.getProdID() << orders.second.getquantityOrdered()
			<< orders.second.getquantityComplete() << orders.second.getStatus() << orders.second.getPriority() << orders.second.getstationName();

	                

			}
		   });
		} else if (filter == "2a") {
			    for_each(orders.begin(), orders.end(), [] (const auto& orders) {if(orders.second.getStatus() == "in-progress"){

				cout << orders.second.getProdID() << orders.second.getquantityOrdered()
                         << orders.second.getquantityComplete() << orders.second.getStatus() << orders.second.getPriority() << orders.second.getstationName();


                         }
                    });

		} else if (filter == "2b"){
			         for_each(orders.begin(), orders.end(), [] (const auto& orders) {if(orders.second.getStatus() == "on-hold"){

				cout << orders.second.getProdID() << orders.second.getquantityOrdered()
                         << orders.second.getquantityComplete() << orders.second.getStatus() << orders.second.getPriority() << orders.second.getstationName();


                         }
                    });

		} else if (filter == "2c"){
			         for_each(orders.begin(), orders.end(), [] (const auto& orders) {if(orders.second.getStatus() == "pending"){

			         cout << orders.second.getProdID() << orders.second.getquantityOrdered()
                         << orders.second.getquantityComplete() << orders.second.getStatus() << orders.second.getPriority() << orders.second.getstationName();


                         }
                    });

		} else {
			cout << "invalid command";
			continue;
		}
	}
	cout << "enter 'back' to go back to menu\n"; 
	cout << "Command"; 
	cin >> choice;
	if (choice == "back"){
	return;
	} else {
		cout << "Not valid please enter valid command!";
	}

 
}



void Orders::sortOrders(map<int, Orders>& orders){
	int choice = 0;
	string choice2 = "";
	vector<Orders> MapSort; 
	cout << "How would you like to sort the data?\n"
	<< "1. By quantity\n"
	<< "2. by due date\n";
	cout << ">> "; 
	cin  >> choice; 

	if (choice == 1){
		     sort(MapSort.begin(), MapSort.end(), [] (const Orders& a, const Orders& b) {return a.getquantityOrdered() < b.getquantityOrdered();});
                 int number = 0;
 
                 for (Orders o : MapSort){
                           cout << number++ << ") "  << o.getProdID() << o.getquantityOrdered()
                  << o.getquantityComplete() << o.getStatus() << o.getPriority() << o.getstationName();
         		}
          
	          cout << "enter 'back' to go back to menu\n"; 
       		 cout << "Command"; 
       		 cin >> choice2;
        	if (choice2 == "back"){
                	return;
        	} else {
                	cout << "Not valid please enter valid command!";
        	}

	} else if (choice == 2){
		 sort(MapSort.begin(), MapSort.end(), [] (const Orders& a, const Orders& b) {return a.getdueDate() < b.getdueDate();});
		int number = 0;
		
		for (Orders o : MapSort){
			  cout << number++ << ") "  << o.getProdID() << o.getquantityOrdered()
                 << o.getquantityComplete() << o.getStatus() << o.getPriority() << o.getstationName();
		}

	   	cout << "enter 'back' to go back to menu\n"; 
        	cout << "Command"; 
        	cin >> choice2;
        	if (choice2 == "back"){
               	return;
        	} else {
                	cout << "Not valid please enter valid command!";
        	}

		
	} else {
		cout << "Invalid command!";
	}
	
	
	
	

}


void Orders::displayProducts(const vector<Orders>& products){
int number = 0;
	cout << "All products \n";
 for (Orders p : products){
	cout << number++ << ".)" << p.getproductName() << p.getproductCategory() <<  p.getproductTime() << p.getcostPerUnit() << "\n";
 }

string choice = "";
     cout << "enter 'back' to go back to menu\n"; 
         cout << "Command"; 
         cin >> choice;
         if (choice == "back"){
                return;
         } else {
                 cout << "Not valid please enter valid command!";
         }

}

void Orders::displayStations(const list<Orders>& station){
int number = 0;
	for (Orders s : station){
	cout << number++ << ".)" << s.getstationName() << s.getDepartment() << s.getOpStatus() << "\n"; 
	}


	string choice = "";
        cout << "enter 'back' to go back to menu\n"; 
          cout << "Command"; 
          cin >> choice;
          if (choice == "back"){
                  return;
          } else {
                  cout << "Not valid please enter valid command!";
          }


} 




void Orders::report(const map<int, Orders>& orders){

int stations1 = 0;
int stations2 = 0; 
int stations3 = 0; 
int stations4 = 0;
int ordersID = 0; 
int ordersPending = 0; 
int ordersinProgress = 0; 
int ordersonHold = 0; 
int total = 0; 
int totalRemaining = 0;
int totalCost =0; 
int average = 0; 

ordersID = orders.size();

ordersPending = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getStatus() == "Pending" ? 1 : 0);}); 
ordersinProgress = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getStatus() == "in-progress"? 1 : 0);}); 
ordersonHold = accumulate(orders.begin(), orders.end(),0, [] (int total, const auto& orders) {return total + (orders.second.getStatus() == "on-hold" ? 1 : 0);}); 

total = accumulate(orders.begin(), orders.end(), 0,  [] (int total, const auto& orders) {return total + (orders.second.getquantityComplete());}); 
totalRemaining = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getquantityOrdered());}); 


totalCost = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getcostPerUnit());}); 

stations1 = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getStationID() == 1001 ? 1 : 0);});
stations2 = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getStationID() == 1002 ? 1 : 0);});
stations2 = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getStationID() == 1003 ? 1 : 0);}); 
stations2 = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getStationID() == 1004 ? 1 : 0);});  
average = totalRemaining / ordersID;
cout << "WORKSHOP REPORT\n"
<< setw(15) << "you currently have " << ordersID << " orders\n "
<<setw(15) << ordersPending << " are pending\n " << setw(15) << ordersinProgress << setw(15) << " are in-progress\n " << ordersonHold << " are on-hold\n"
<< "\n\n" 
<< setw(15) << "currently a total of " << total << " Units have been produced " << "there are still " << total - totalRemaining << " Units left\n"
<< setw(15) << "station 1001 has " << stations1 << " orders on hand\n" 
<< setw(15) << "station 1002 has " << stations2 << " orders on hand\n" 
<< setw(15) << "station 1003 has " << stations3 << " orders on hand\n" 
<< setw(15) << "station 1004 has " << stations4 << " orders on hand\n" 
<< "\n\n"
<< setw(15) << "Current Costs total up to " << totalCost << "\n" 
<< setw(15) << "On average we get about " << average << " Units per order";

string Save = "";
cout << "Would you like to save report? (yes, no)";
if (Save == "yes"){
	ofstream outReport("reports.txt"); 
	if (!outReport.is_open()){
	cout << "File not found!";
	} else {
		outReport << "WORKSHOP REPORT\n"
<< setw(15) << "you currently have " << ordersID << " orders\n "
<<setw(15) << ordersPending << " are pending\n " << setw(15) << ordersinProgress << setw(15) << " are in-progress\n " << ordersonHold << " are on-hold\n" 
<< setw(15) << "currently a total of " << total << " Units have been produced " << "there are still " << total - totalRemaining << " Units left\n"
<< "\n\n"
<< setw(15) << "station 1001 has " << stations1 << " orders on hand\n" 
<< setw(15) << "station 1002 has " << stations2 << " orders on hand\n" 
<< setw(15) << "station 1003 has " << stations3 << " orders on hand\n" 
<< setw(15) << "station 1004 has " << stations4 << " orders on hand\n"
<< "\n\n" 
<< setw(15) << "Current Costs total up to " << totalCost << "\n" 
<< setw(15) << "On average we get about " << average << " Units per order";

	}
} else {


  return;
} 


}

