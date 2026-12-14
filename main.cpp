#include <map> 
#include "final.h" 
#include <iostream> 
#include <fstream> 
#include <algorithm>
using namespace std; 

void displayMenu(  map<int, Orders>&orders,
        vector<Orders>& products, 
        list<Orders>& stations
){
int choice = 0;
 cout << "Welcome to the order tracking Application!\n"; 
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
  << "9. exit the application";

  cout << "command: "; 
  cin >> choice;
  
  Orders order; 

         if (choice == 1){
              order.displayOrders(orders);
          } else if (choice == 2){
                 order.displayProducts(products);
          } else if (choice == 3){
                 order.displayStations(stations); 
          } else if (choice == 4){
                 order.addOrders(orders, products);
          } else if (choice == 5){
                 order.updateOrders(orders, stations);
          } else if (choice == 6){
                 order.filterOrders(orders);
          } else if (choice == 7){
                 order.sortOrders(orders);
          } else if (choice == 8){
                 order.report(orders);
 
          } else if (choice == 9){
                cout << "Bye!";
                break;
          }
  }


}
 
int main(){
	
	map<int, Orders>orders = {
	{1, 6, 32, 12, "Medium", "in-progress", 1002, "12/16/26"},
	{2, 1, 10, 0, "Low", "on-hold", 1002, "1/10/27"},
	{3, 6, 32, 12, "Medium", "in-progress", 1002, "12/16/26"},
	{4, 6, 32, 12, "Medium", "in-progress", 1002, "12/16/26"},
	{5, 6, 32, 12, "Medium", "in-progress", 1002, "12/16/26"},
	{6, 6, 32, 12, "Medium", "in-progress", 1002, "12/16/26"},
	{7, 6, 32, 12, "Medium", "in-progress", 1002, "12/16/26"},
	{8, 6, 32, 12, "Medium", "in-progress", 1002, "12/16/26"},
	{9, 6, 32, 12, "Medium", "in-progress", 1002, "12/16/26"},
	{10, 6, 32, 12, "Medium", "in-progress", 1002, "12/16/26"}
	};

	
	vector<Orders> products = {
	{1, "Teddy Bear", "Toys", "45 mintues", 16.00}, 
	{2, "Wrench", "Tools", "30 minutes", 10.00}, 
	{3, "Skateboard", "Toys", "1 hour", 30.00}, 
	{4, "Wood Polish Forest", "Tools", "2 hours", 25.00}, 
	{5, "screwdriver set", "Tools", "3 hours", 30.00},
	{6, "Baseball Bat", "Toys", "hour and a half", 12.00},
	{7, "Chess Set", "Toys", "4 hours", 50.00},
	{8, "Hammer", "Tools", "2 hours", 20.00}
	};
	
	 
	list<Orders> stations = {
	{1001, "WS-1001", "Machining", "Operational"},
	{1002, "WS-1002", "Wood cutter", "Operational"},
	{1003, "WS-1003", "Welding Station", "Operational"},
	{1004, "WS-1004", "Assembling Station", "Operational"},
	{1005, "WS-1005", "Laser cutting station", "Operational"}
	};
	inputFile(orders);
	int choice = 0;
  
	displayMenu(orders, products, stations);

	 
	
}


