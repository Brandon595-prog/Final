#include <map> 
#include "final.h" 
#include <iostream> 
#include <fstream> 
#include <algorithm>
#include <limits>
using namespace std; 

void displayMenu(  map<int, Orders>&orders,
        vector<Orders>& products, 
        list<Orders>& stations
){
int choice = 0;
 cout << "Welcome to the order tracking Application!\n"
 << "--------------------------------------------------\n"; 
  while (choice != 9){
 cout  << "What would you like to do today?\n"
  << "1. See all orders \n" 
  << "2. See all products\n"
  << "3. See all stations\n"
  << "4. add an order \n"
  << "5. update/search an order\n" 
  << "6. filter order data\n"
  << "7. sort order data\n"
  << "8. generate reports\n"
  << "9. exit the application\n" 
  << "\n";

  cout << "command: "; 
  cin >> choice;
  	  if (cin.fail()){
         cout << "invalid command\n";
        cin.clear();
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
        continue;
        }

  Orders order; 

         if (choice == 1){
              order.displayOrders(orders);
          } else if (choice == 2){
                 order.displayProducts(products);
          } else if (choice == 3){
                 order.displayStations(stations); 
          } else if (choice == 4){
                 order.addOrders(orders, products, stations);
          } else if (choice == 5){
                 order.updateOrders(orders, stations);
          } else if (choice == 6){
                 order.filterOrders(orders);
          } else if (choice == 7){
                 order.sortOrders(orders);
          } else if (choice == 8){
                 order.report(orders, products);
          } else if (choice == 9){
                cout << "Bye!";
                break;
          } else {
		cout << "Invalid command!";
		continue;
	  }
	if (choice <= 0){
	cout << "invalid command";
	continue;
	}
	// google because if you entered letters the while will loop indefinelty
	
  }


}
 
int main(){
	// current strucuture lies completly on getters and setters for adding updating and display like wise i would find that means you cant just make a contianer
	// so i had to make them all setters to on boot of the program add everything into the contianer plus anything from the output file.
	// it was same for all the containers and really annoying.
	map<int, Orders>orders = {};
	Orders order;
        order.setProdID(6);  order.setquantityOrdered(32); order.setquantityComplete(12); order.setPriority("Medium"); order.setStatus("in-progress"); order.setStationID(1002); order.setdueDate("December 2nd, 2026");
        orders.insert({1, order});
        order.setProdID(1); order.setquantityOrdered(10); order.setquantityComplete(0); order.setPriority("Low"); order.setStatus("on-hold"); order.setStationID(1002); order.setdueDate("1/10/27");
        orders.insert({2, order});
        order.setProdID(6); order.setquantityOrdered(20); order.setquantityComplete(12); order.setPriority("Medium"); order.setStatus("in-progress"); order.setStationID(1001); order.setdueDate("12/16/26");
        orders.insert({3, order});
        order.setProdID(8); order.setquantityOrdered(24); order.setquantityComplete(22); order.setPriority("High"); order.setStatus("in-progress"); order.setStationID(1003); order.setdueDate("12/19/26");
        orders.insert({4, order});
        order.setProdID(3); order.setquantityOrdered(13); order.setquantityComplete(0); order.setPriority("low"); order.setStatus("pending"); order.setStationID(1002); order.setdueDate("12/16/26");
     	orders.insert({5, order});
	order.setProdID(8); order.setquantityOrdered(10); order.setquantityComplete(10); order.setPriority("Medium"); order.setStatus("complete"); order.setStationID(1002); order.setdueDate("12/14/26");
     	orders.insert({6, order});
	order.setProdID(6); order.setquantityOrdered(50); order.setquantityComplete(34); order.setPriority("High"); order.setStatus("in-progress"); order.setStationID(1001); order.setdueDate("12/28/26");
        orders.insert({7, order});
	order.setProdID(4); order.setquantityOrdered(5); order.setquantityComplete(0); order.setPriority("Medium"); order.setStatus("cancelled"); order.setStationID(1004); order.setdueDate("12/1/26");
        orders.insert({8, order});
        order.setProdID(6); order.setquantityOrdered(32); order.setquantityComplete(32); order.setPriority("Low"); order.setStatus("completed"); order.setStationID(1003); order.setdueDate("12/15/26");
        orders.insert({9, order});
	order.setProdID(3); order.setquantityOrdered(40); order.setquantityComplete(35); order.setPriority("Medium"); order.setStatus("in-progress"); order.setStationID(1001); order.setdueDate("12/16/26");
        orders.insert({10, order});





	
	vector<Orders> products = {};
	Orders product;
	product.setProdID(1); product.setproductName("Teddy Bear"); product.setproductCategory("Toys"); product.setproductTime("45 minutes"); product.setcostPerUnit(16.00);
	products.push_back(product); 
        product.setProdID(2); product.setproductName("Wrench"); product.setproductCategory("Tools"); product.setproductTime("30 minutes"); product.setcostPerUnit(10.00);
        products.push_back(product); 
        product.setProdID(3); product.setproductName("Skateboard"); product.setproductCategory("Toys"); product.setproductTime("1 hour"); product.setcostPerUnit(30.00); 
        products.push_back(product); 
        product.setProdID(4); product.setproductName("Wood Polish Forest"); product.setproductCategory("Tools"); product.setproductTime("2 hours"); product.setcostPerUnit(25.00); 
        products.push_back(product); 
        product.setProdID(5); product.setproductName("screwdriver set"); product.setproductCategory("Tools"); product.setproductTime("3 hours"); product.setcostPerUnit(30.00);
        products.push_back(product);
        product.setProdID(6); product.setproductName("Baseball Bat"); product.setproductCategory("Toys"); product.setproductTime("hour and a half"); product.setcostPerUnit(12.00);
        products.push_back(product);
        product.setProdID(7); product.setproductName("Chess Set"); product.setproductCategory("Toys"); product.setproductTime("4 hours"); product.setcostPerUnit(50.00);
        products.push_back(product);
        product.setProdID(8); product.setproductName("Hammer"); product.setproductCategory("Tools"); product.setproductTime("2 hours"); product.setcostPerUnit(20.00); 
        products.push_back(product);
        

	
	 
	list<Orders> stations = {};
	Orders station;
	station.setStationID(1001); station.setstationName("WS-1001"); station.setDepartment("Machining"); station.setOpStatus("Operational");
	stations.push_back(station);
	station.setStationID(1002); station.setstationName("WS-1002"); station.setDepartment("Wood cutter"); station.setOpStatus("Operational");
	stations.push_back(station);
	station.setStationID(1003); station.setstationName("WS-1003"); station.setDepartment("Welding Station"); station.setOpStatus("Operational");
	stations.push_back(station);
	station.setStationID(1004); station.setstationName("WS-1004"); station.setDepartment("Assembling Station"); station.setOpStatus("Operational");
	stations.push_back(station);
	station.setStationID(1005); station.setstationName("WS-1005"); station.setDepartment("Laser cutting station"); station.setOpStatus("Operational");
	stations.push_back(station);
	inputFile(orders);
	int choice = 0;
  
	displayMenu(orders, products, stations);

	inputFile(orders); 
	
}


