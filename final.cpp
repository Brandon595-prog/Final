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
#include <cctype>
using namespace std;
// Ai was used to explain and clarify compiler errors
// as I would code functions i would use ai along the way to help check the syntax of the functions 

void Orders::displayOrders(const map<int, Orders>& orders)
{
		
		cout << "ALL Orders\n";
		cout << "-----------------------------------------\n";
		cout << "Order ID " << setw(10) << " Product ID " << setw(10) << " Amount ordered " << setw(10) << " Amount Complete " << setw(10)  << " Order status "<< setw(15)  << " Station Name " << setw(15) << " Due Date \n";
		for (const auto& [id, o] : orders){
		cout << setw(5) << id  << ") "<< setw(10)  << o.getquantityOrdered()
		 << setw(10)  << o.getquantityComplete() << setw(20)  << o.getStatus() << setw(20) << o.getPriority()<< setw(10)  << o.getStationID() << setw(25) << o.getdueDate() << "\n";
	}
}








// throughout the add and update functions ai was used and helpful in exaplaing and correcting the algortihms used in the functions as 
// some use the continaer and class as themethod of retrieveing the data from the getters


// for the validating the functions i used a sequence of while loops to make sure the user couldn't skip over 
// ceetain parts with bad data 
void Orders::addOrders(map<int, Orders>& orders, vector<Orders>& products, list<Orders>& stations)
{
 int id = 0;
 int product = 0; 
 int amount = 0; 
 int completed = 0; 
 int stationID = 0; 
 string dueDate = "";
 string priority = "";

 string status = "pending"; 
string v1 = "";
	while (v1 != "true"){
		cout << "Please enter the order id: "; 
		cin >> id; 
			if (id < 0) 
			{
				cout << "ID cannot be less than zero!\n"; 
				return; 
			} 

				auto find = find_if(orders.begin(), orders.end(), [id] (const auto& orders) {return orders.first == id;});

				if (find != orders.end()) {
					cout << "ID already exists!\n";
				}
	v1 = "true";
}
	Orders order; 
	string v = "";

while (v != "true"){
	cout << "Please enter the id of the product you creating the order for.\n";
	cout << "<<"; 
	cin >> product;

		if (product == 0){
			cout << "product ID cannot be zero\n";
			continue;
		}

		auto it = count_if(products.begin(), products.end(), [product] (const Orders& products) {return products.getProdID() == product;}); 

	if (it == 0){
		cout << "could not find product!\n";
		continue;
	}else { 
	order.setProdID(product);
	v = "true";
	}
}



string v2 = "";
while (v2 != "true"){
	cout << "how many are needed: \n";
	cout << "<<"; 


		if (!(cin >> amount)){
			cout << "You must have number above zero\n\n";
			continue;
		} else if (amount <= 0){
			cout << "You must have a number.\n\n";
        		continue;

		} 
	order.setquantityOrdered(amount);
	cout << "\nCompleted is set to zero\n";
	order.setquantityComplete(completed);

v2 = "true";
}
v2 = "";
while(v2 != "true"){
	cout << "Please enter a stationID or enter 0\n";
		if (!(cin >> stationID)){
			cout << "Incorrect input";
			continue;
		} else if (stationID == 0) {
			v2 = "true";

		} else {
 		auto it = count_if(stations.begin(), stations.end(), [stationID] (const Orders& stations) {return stations.getStationID() == stationID;});  
        		if (it != 0){
                		order.setStationID(stationID);
        		} else {
        			cout << "Station was not found!\n\n";
        			continue;
        		} 
		v2 = "true";
		}
}
v2 = "";

while(v2 != "true"){
char choice;
cout << "Please select between 3 priorities \n" 
<< "A. High \n"
<< "B. Medium \n" 
<< "C. Low \n" 
<< "Priority: "; 
cin >> choice;
	if (choice == 'A')
	{
		priority = "High";
	} else if (choice == 'B'){
		priority = "Medium";
	} else if (choice == 'C'){
		priority = "Low";
	} else {
		continue;
	}	
cout << "priority set\n\n";
order.setPriority(priority);
v2 = "true";
}
v2 = "";
cout << "Status is auto set to pending\n\n";
order.setStatus(status);
v2 = "";
while(v2 != "true"){
cout << "Please enter the date the order is due: ";
cin >> dueDate;

	if (dueDate == ""){
	cout << "Due Date cannot be empty.\n\n";
	continue;
	}
v2 = "true"; 
}

order.setdueDate(dueDate); 

orders.insert({id, order}); 

cout << "Order added!";  
 outputFile(orders);
} 








// when i got to the building the code for business i took a look at my current struture and knew that besides
// using the current getters from when you enter the id the data loads in the algorithms are the best way to the data required
// to verify everything
void Orders::updateOrders(map<int, Orders>& orders, list<Orders>& stations){

int id = 0;
int amount = 0;
int complete = 0; 
string status = ""; 
string priority = ""; 
int stationID = 0; 
int product = 0; 

// takes and searches orders to make sure id exists
string v = "";
while (v != "true"){
cout << "Please enter the order id you going to search: "; 
cin >> id; 

	if (id <= 0){
	cout << "ID cannot be less than zero\n\n";
	continue;
	}
   auto find = find_if(orders.begin(), orders.end(), [id] (const auto& orders) {return orders.first == id;});

         if (find == orders.end()) {
                 cout << "ID does not exists!";
                 continue;
         }
	v = "true";
}
//used the at function and the id to display current data
// also used at fucntion for business rules validation
v = "";
cout << "CURRENT DATA: \n" << 
"Product ID: " << orders.at(id).getProdID() << "\n"
<< "\n" <<
"Amount Ordered: "<< orders.at(id).getquantityOrdered() << "\n"
<< "\n" <<
"Amount Complete: "<< orders.at(id).getquantityComplete() << "\n"
<< "\n" <<
"Work Station ID: "<< orders.at(id).getStationID() << "\n"
<< "\n" <<
"Priority level: "<< orders.at(id).getPriority() << "\n"
<< "\n" <<
"Status: " << orders.at(id).getStatus() << "\n"
<< "\n" 
<< orders.at(id).getdueDate() << endl; 

string choice2 = ""; 
cout << "Would you to like to update it's information? (yes,no)\n"; 
cout << ">> "; 
cin >> choice2; 


if (orders.at(id).getStatus() == "complete"|| orders.at(id).getStatus() == "cancelled"){
cout << "You can't update orders that have completed or cancelled";
return;
// function asks before assigning stations thought it be more of ease for user.
} else if (choice2 == "yes"){
string choice = "";
cout << "Do you need to assign the order to a station? (yes,no)\n";
cout << ">> ";
cin >> choice; 

if (choice == "yes"){

	while(v != "true"){
	int checkID = 0;
        cout << "Please enter the id of the station you want to use\n"; 
        cin >> checkID;
		if (checkID > 0){
			cout << "station ID cannot be zero\n\n";
			continue;
		} else if (!(cin >> checkID)){
			 cout << "station ID cannot be a string\n\n";
                        continue;
		}
        
	auto it = count_if(stations.begin(), stations.end(), [checkID] (const Orders& stations) {return stations.getStationID() == checkID;});  
        if (it != 0){
                orders.at(id).setStationID(checkID);
        }
        v = "true"; 
}
}
v = "";
	while (v != "true"){
cout << "quantity completed: "; 
cin >> complete;

if (complete < 0){
cout << "complete product amount cannot be below zero\n\n";
continue;
} 

if (complete < orders.at(id).getquantityComplete()){
	cout << "the amount of complete production cannot go lower than the current amount!\n";
	continue;
}

if (complete > orders.at(id).getquantityOrdered()){
	cout << "amount complete cannot execeed amount ordered!\n";
	continue;
}

if (complete == orders.at(id).getquantityOrdered()){
orders.at(id).setStatus("complete");
cout << "Orders status has been set to complete!";
}
orders.at(id).setquantityComplete(complete);
	v = "true";
}
v = "";


while (v != "true"){
cout << "Priority: (High, Medium, Low) "; 
cin >> priority;

if (priority == "High" || priority == "Medium" || priority == "Low"){

orders.at(id).setPriority(priority);
} else {
        cout << "Please make sure the priority statuses are High, Medium, or Low";
	continue;
}
v = "true";
}

v = "";


while (v != "true"){
cout << "Status: (pending, in-progress, on-hold, cancelled, complete)"; 
cout << ">> ";
cin >> status; 
string vS = "";
// when it got using algorithms to check data from another algorithm i used ai to help check the syntax after i made changes 
// rather than trying to read the complier, the ai only explain the fix it never showed code.
// thi if checks the order first to see if the station is assigned
if ( status == "in-progress" || priority == "on-hold"){
	int stationID = orders.at(id).getStationID();
	 auto find = count_if(orders.begin(), orders.end(), [stationID] (const auto& orders) {return orders.second.getStationID() == stationID;});
	 if (find == 0){
		cout << "You must have a workstation assigned!\n\n";
		       while(vS != "true"){
        int checkID = 0;
        cout << "Please enter the id of the station you want to use\n"; 
        cout << checkID;
                if (checkID <= 0){
                        cout << "station ID cannot be zero\n\n";
                        continue;
                } else if (!(cin >> checkID)){
                         cout << "station ID cannot be a string\n\n";
                        continue;
                }

        auto it = count_if(stations.begin(), stations.end(), [checkID] (const Orders& stations) {return stations.getStationID() == checkID;});  
        if (it != 0){
                orders.at(id).setStationID(checkID);
        } 
        vS = "true"; 
}

	 } else if (status == "cancelled"){
	orders.at(id).setStatus(status);
	v = "true";
// makes sure the quota is met before setting the order to complete
	 } else if (status == "complete"){
		if  (orders.at(id).getquantityOrdered() != orders.at(id).getquantityComplete()){
			cout << "Your order has not met completion requirements!\n\n";
			continue;
		} else {
		orders.at(id).setStatus(status);
		v = "true";
		}
	 } 
	  orders.at(id).setStatus(status);
        v = "true";
	  
 } else {
         cout << "Please make sure the statuses are pending, in-progress, or on-hold, completed or cancelled\n\n";
         continue;
 }

}

 cout << "All data has been updated";

outputFile(orders);
} else if (orders.at(id).getStatus() == "complete"|| orders.at(id).getStatus() == "cancelled") {
	cout << "you cannot update a cancelled or completed order!\n\n";

} else {
cout << "Update cancelled!\n\n";
}
}

// my thoughts here are i wanted to allow the user to choose what they wanted to see to an extent
// so i code a little while loop for choices and got inspiration form my displays and other algorithms
// to make it that user can filter the orders by priority or status of their choice.
void Orders::filterOrders(const map<int, Orders>& orders){
string choice = "";
string filter = "";
	while (filter != "3"){
	cout << "Please choose a method of filtering\n"
	<< "1. filter by priority\n"
	<< "2. filter by status \n 2a. in-progress \n 2b.on-hold \n 2c. pending\n"
	<< "3. exit filter\n";
	cout << ">> ";
	cin >> filter; 


		if (filter == "1"){
		cout << "\n\n\n";
		for_each(orders.begin(), orders.end(), [] (const auto& orders) {if(orders.second.getPriority() == "High" || orders.second.getPriority() == "Medium" ||orders.second.getPriority() == "Low"){
		
		

			cout << orders.second.getProdID() << " " << orders.second.getquantityOrdered() << " "
			<< orders.second.getquantityComplete()<< " " << orders.second.getStatus()<< " " << orders.second.getPriority()<< " " << orders.second.getstationName() << "\n";

	                

			}
		   });
		} else if (filter == "2a") {
		cout << "\n\n\n";
			    for_each(orders.begin(), orders.end(), [] (const auto& orders) {if(orders.second.getStatus() == "in-progress"){

				cout << orders.second.getProdID()<< " " << orders.second.getquantityOrdered()<< " "
                         << orders.second.getquantityComplete()<< " " << orders.second.getStatus()<< " " << orders.second.getPriority()<< " " << orders.second.getstationName() << "\n";


                         }
                    });

		} else if (filter == "2b"){
		cout << "\n\n\n";
			         for_each(orders.begin(), orders.end(), [] (const auto& orders) {if(orders.second.getStatus() == "on-hold"){

				cout << orders.second.getProdID()<< " " << orders.second.getquantityOrdered()<< " "
                         << orders.second.getquantityComplete()<< " " << orders.second.getStatus()<< " " << orders.second.getPriority()<< " " << orders.second.getstationName() << "\n";


                         }
                    });

		} else if (filter == "2c"){
		cout << "\n\n\n";
			         for_each(orders.begin(), orders.end(), [] (const auto& orders) {if(orders.second.getStatus() == "pending"){

			         cout << orders.second.getProdID()<< " " << orders.second.getquantityOrdered()<< " "
                         << orders.second.getquantityComplete()<< " " << orders.second.getStatus()<< " " << orders.second.getPriority()<< " " << orders.second.getstationName() << "\n";


                         }
                    });

		} else {
			cout << "invalid command";
			continue;
		}
	}

 
}



void Orders::sortOrders(map<int, Orders>& orders){
	int choice = 0;
	string choice2 = "";
	
	vector< pair<int, Orders>> MapSort(orders.begin(), orders.end()); 
	cout << "How would you like to sort the data?\n"
	<< "1. By quantity\n"
	<< "2. by due date\n";
	cout << ">> "; 
	cin  >> choice; 

	if (choice == 1){
		     sort(MapSort.begin(), MapSort.end(), [] (const auto& a, const auto& b) {return a.second.getquantityOrdered() > b.second.getquantityOrdered();});
                 int number = 0;
 
                 for (const auto& [key, o] : MapSort){
                           cout << number++ << ") " << " "  << o.getProdID()<< " " << o.getquantityOrdered() << " "
                  << o.getquantityComplete() << " " << o.getStatus() << " " << o.getPriority() << " " << o.getstationName() << "\n\n";
         		}
         

	} else if (choice == 2){
		 sort(MapSort.begin(), MapSort.end(), [] (const auto& a, const auto& b) {return a.second.getdueDate() > b.second.getdueDate();});
		int number = 0;
		
		for (const auto& [Key, o] : MapSort){
			  cout << number++ << ") "  << o.getProdID() << " " << o.getquantityOrdered() << " "
                 << o.getquantityComplete() << " " << o.getStatus()<< " " << o.getPriority() << " " << o.getstationName() << "\n\n";
		}

	   	

		
	} else {
		cout << "Invalid command!";
	}
	
	
	
	

}


void Orders::displayProducts(const vector<Orders>& products){

	cout << "All products \n";
	cout <<setw(10) << " Product ID " << setw(24) << " Product Name " << setw(14) << " Product Category " << setw(20) << " Production Time " << setw(16) << " Cost per Unit\n";
 for (Orders p : products){
	cout << setw(5) << p.getProdID() << ".) " << setw(24) << p.getproductName() << setw(14) << p.getproductCategory() << setw(20) <<  p.getproductTime() << setw(16) << p.getcostPerUnit() << "\n";
 }
	cout << "\n\n\n";

}

void Orders::displayStations(const list<Orders>& station){
	cout <<setw(16) << "Station ID" << setw(28) << "Station Name" << setw(24) << "Station Department" << setw(22) << "Operational Status\n";
	for (Orders s : station){
	cout << setw(11) << s.getStationID() <<  ".) " << setw(28) << s.getstationName() << setw(24) << s.getDepartment() << setw(22) << s.getOpStatus() << "\n"; 
	}


	cout << "\n\n";


} 



// i mostly used accumulate to get all the values execept the amount of order id i did use ai to with help on algortihms early on but after i got the hang
// of it it was basically copy and paste a little biggest problem was getting the cost per unit and muilpty that by order completed
// because they were on 2 separate containers so ai was useful in making the idea of using the prodID from orders to get the prodID from products and return the cost per unit
// then get the current order completed and muilply them together, ai helped me correct syntax.

void Orders::report(const map<int, Orders>& orders, const vector<Orders>& products){

int stations1 = 0;
int stations2 = 0; 
int stations3 = 0; 
int stations4 = 0;
int ordersID = 0; 
int ordersPending = 0; 
int ordersinProgress = 0; 
int ordersonHold = 0; 
int Total = 0; 
int totalRemaining = 0;
int totalCost =0; 
int average = 0; 
int complete = 0; 
int cancelled = 0;
int High = 0;
int Medium = 0;
int Low = 0;
int incompleteHigh = 0;

ordersID = orders.size();

ordersPending = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getStatus() == "pending" ? 1 : 0);}); 
ordersinProgress = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getStatus() == "in-progress"? 1 : 0);}); 
ordersonHold = accumulate(orders.begin(), orders.end(),0, [] (int total, const auto& orders) {return total + (orders.second.getStatus() == "on-hold" ? 1 : 0);}); 
complete = accumulate(orders.begin(), orders.end(),0, [] (int total, const auto& orders) {return total + (orders.second.getStatus() == "complete" ? 1 : 0);});
cancelled = accumulate(orders.begin(), orders.end(),0, [] (int total, const auto& orders) {return total + (orders.second.getStatus() == "cancelled" ? 1 : 0);});  
High = accumulate(orders.begin(), orders.end(),0, [] (int total, const auto& orders) {return total + (orders.second.getPriority() == "High" ? 1 : 0);});
Medium = accumulate(orders.begin(), orders.end(),0, [] (int total, const auto& orders) {return total + (orders.second.getPriority() == "Medium" ? 1 : 0);});  
Low = accumulate(orders.begin(), orders.end(),0, [] (int total, const auto& orders) {return total + (orders.second.getPriority() == "Low" ? 1 : 0);}); 
incompleteHigh = accumulate(orders.begin(), orders.end(),0, [] (int total, const auto& orders) {return total + (orders.second.getPriority() == "High" && orders.second.getStatus() == "in-progress" ? 1 : 0);});


totalRemaining = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getquantityOrdered());}); 
Total = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getquantityComplete());}); 
totalCost = accumulate(orders.begin(), orders.end(), 0, [products] (int total, const auto& orders) {
	int id = orders.second.getProdID();
	double cost = 0.0;
	auto it =  find_if(products.begin(), products.end(), [id] (const auto& products) {return products.getProdID() == id;});
	if (it != products.end()){
	 cost = (*it).getcostPerUnit();
	} 
	int comp = orders.second.getquantityComplete();
	 total =  cost * comp;
	return total;	

}); 

 

stations1 = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getStationID() == 1001 ? 1 : 0);});
stations2 = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getStationID() == 1002 ? 1 : 0);});
stations3 = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getStationID() == 1003 ? 1 : 0);}); 
stations4 = accumulate(orders.begin(), orders.end(), 0, [] (int total, const auto& orders) {return total + (orders.second.getStationID() == 1004 ? 1 : 0);});  
average = totalRemaining / ordersID;
cout << "WORKSHOP REPORT\n"
<< "------------------------------------------------------------\n"
<< "------------------------------------------------------------\n"
<< setw(10) << "you currently have " << ordersID << " orders\n"
<< setw(10) << ordersPending << " are pending\n " << setw(10) << ordersinProgress << " are in-progress\n " << setw(10) << ordersonHold << " are on-hold\n"
<< setw(10) << complete << " have been completed\n" << setw(10) << cancelled << " have been cancelled\n"
<< "\n"
<< setw(15) << "we have "  << High << " orders on High priority\n" << setw(15) << Medium << " on Medium priority\n" << setw(15) << Low << " on Low priority\n"
<< setw(15) <<"there are also " << setw(15) << incompleteHigh << " of orders on High priority that are not done\n" 
<< "\n" 
<< setw(20) << "currently a total of " << Total << " Units have been produced " << "there are still " << totalRemaining - Total << " Units left\n"
<< setw(20) << "station 1001 has " << stations1 << " orders on hand\n" 
<< setw(20) << "station 1002 has " << stations2 << " orders on hand\n" 
<< setw(20) << "station 1003 has " << stations3 << " orders on hand\n" 
<< setw(20) << "station 1004 has " << stations4 << " orders on hand\n" 
<< "\n"
<< setw(15) << "Current Costs total up to " << totalCost << "\n" 
<< setw(10) << "On average we get about " << average << " Units per order\n";

string Save = "";
cout << "Would you like to save report? (yes, no): ";
cin >> Save;
if (Save == "yes"){
	ofstream outReport("reports.txt"); 
	if (!outReport.is_open()){
	cout << "File not found!";
	} else {
		outReport << "WORKSHOP REPORT\n"
<< "------------------------------------------------------------\n"
 << "------------------------------------------------------------\n"
<< setw(15) << "you currently have " << ordersID << " orders\n "
<<setw(15) << ordersPending << " are pending\n " << setw(15) << ordersinProgress << " are in-progress\n " << setw(15) << ordersonHold << " are on-hold\n" 
<< setw(15) << "currently a total of " << Total << " Units have been produced " << "there are still " << Total - totalRemaining << " Units left\n"
 << setw(10) << complete << " have been completed\n" << setw(10) << cancelled << " have been cancelled\n"
 << "\n"
 << setw(15) << "we have " << High << " orders on High priority\n" << setw(15) << Medium << " on Medium priority\n" << setw(15) << Low << " on Low priority\n" 
 << setw(15) << "there are also " << incompleteHigh << " of orders on High priority that are not done\n" 
<< "\n"
<< setw(15) << "station 1001 has " << stations1 << " orders on hand\n" 
<< setw(15) << "station 1002 has " << stations2 << " orders on hand\n" 
<< setw(15) << "station 1003 has " << stations3 << " orders on hand\n" 
<< setw(15) << "station 1004 has " << stations4 << " orders on hand\n"
<< "\n" 
<< setw(15) << "Current Costs total up to " << totalCost << "\n" 
<< setw(15) << "On average we get about " << average << " Units per order\n";
cout << "Saved! to reports.txt"; 
	}
} else {

cout << "\n\n";
  return;
} 


}

