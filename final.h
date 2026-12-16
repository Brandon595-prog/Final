#pragma once 
#ifndef BRANDON_FINAL_H 
#define BRANDON_FINAL_H 

#include <string> 
#include <map> 
#include <vector>
#include <list>
#include <stdexcept>
#include <fstream> 
#include <iostream>
 using namespace std;

class Orders {
	private:
	 
		int prodID;
		int stationID;
		int quantityOrdered;  
        int quantityComplete; 
        string Priority; 
        string Status; 
        string dueDate;
        string productName; 
        string productCategory; 
        string productTime; 
        double costPerUnit;
        string stationName; 
        string Department; 
        string OpStatus; 

	public:

	// at times errors because of the current sturcture set up in way that would not work
	// ai and google helped with ways of imporving the structure. such as making all data private with getters and setters. 
	

	// at first i was not sure how to use data from different contianers for one map?
	// i could have just made the id's getters and setters the algorithms might have 
	// been simplier just had to search by id for data to make sure it exists (maybe)
	// but im glad with the choice i made, at some points in the code it does pair data together
	// for a function
	// but i went with a class of three contianers and there all getters and setters so that i can use the class
	// to get any data from the containers and use for a another containers purpose.
        int getquantityOrdered() const {return quantityOrdered;}
        int setquantityOrdered(int newQuantity){
        if (newQuantity >= 0){
              return  quantityOrdered =newQuantity;
        } else {
		throw invalid_argument("quantity can't less than zero");
        }
        } 

        int getquantityComplete() const {return quantityComplete;}
        int setquantityComplete(int newComplete){
        if (newComplete >= 0){
              return  quantityComplete = newComplete;
        } else {
		throw invalid_argument("quantity can't less than zero");
        }
        } 

        string getPriority()  const {return Priority;}
        string setPriority(string newPriority){
        if (newPriority != ""){
	return Priority = newPriority;
        } else {
		throw invalid_argument(" Priority Text cannot be empty");

        }
        } 

          string getStatus()  const {return Status;}
        string setStatus(string newStatus){ 
        if (newStatus != ""){
        return Status = newStatus;
        } else {
		throw invalid_argument("Status Text cannot be empty");

        }
        } 

          string getdueDate() const {return dueDate;} 
        string setdueDate(string newdueDate){ 
        if (newdueDate != ""){
        return dueDate = newdueDate;
        } else {
	throw invalid_argument("Due date Text cannot be empty");
        }
        } 

          string getproductName() const {return productName;} 
        string setproductName(string newproductName){ 
        if (newproductName != ""){
        return productName = newproductName;
        } else {
		throw invalid_argument("Product name Text cannot be empty");
        }
        } 

	  string getproductCategory()  const {return productCategory;} 
        string setproductCategory(string newproductCategory){ 
        if (newproductCategory != ""){
        return productCategory = newproductCategory;
        } else {
		throw invalid_argument("Product Category Text cannot be empty");
        }
        } 

	  string getproductTime() const {return productTime;}
        string setproductTime(string newproductTime){ 
        if (newproductTime != ""){
        return productTime = newproductTime;
        } else {
		throw invalid_argument("Product Time Text cannot be empty");
        }
        } 

	double getcostPerUnit()  const {return costPerUnit;}
	double setcostPerUnit(double newcostPerUnit){
		if (newcostPerUnit >= 0){
			return costPerUnit = newcostPerUnit;
		} else {
			throw invalid_argument("Cost per Unit cannot be zero");
		}
	} 

	string getstationName()   const {return stationName;} 
	string setstationName(string newstationName){
		if (newstationName != ""){
			return stationName = newstationName;
		}else {
			throw invalid_argument("New Station Name cannot be empty");
		}
	}

	string getDepartment()  const {return Department;}
	 string setDepartment(string newDepartment){
                if (newDepartment != ""){
                        return Department = newDepartment;
                }else {
                        throw invalid_argument("New Department cannot be empty");
                }
        }


	string getOpStatus()  const {return OpStatus;}
	 string setOpStatus(string newOpStatus){
                if (newOpStatus != ""){
                        return OpStatus = newOpStatus;
                }else {
                        throw invalid_argument("New Operating Status cannot be empty");
                }
        }



 
	
	int getProdID()  const {return prodID;}
	int setProdID(int newProdID){
		if (newProdID >= 0){
	return	prodID = newProdID;
		} else {
			throw invalid_argument("Order ID cannot be less than zero");
		}
	} 
	
	int getStationID() const {return stationID;} 
	int setStationID(int newStation){
		if (newStation >= 0){
		return	stationID = newStation;
		} else {
			throw invalid_argument("Station ID cannot be less than zero");
		}
	}
	
	 
	
	void displayOrders(const map<int, Orders>& orders);
	void addOrders(map<int ,Orders>& orders, vector<Orders>& products, list<Orders>& stations); 
	void updateOrders(map<int, Orders>& orders, list<Orders>& stations); 
	void filterOrders(const map<int, Orders>& orders);
	void sortOrder(map<int, Orders>& orders);
 	void displayProducts(const vector<Orders>& products);
 	void displayStations(const list<Orders>& stations);
 	void sortOrders(map<int, Orders>& orders);
	void report(const map<int, Orders>& orders, const vector<Orders>& products);
	
};


void displayMenu(  map<int, Orders>&orders,
        vector<Orders>& products,
        list<Orders>& stations
); 
 







// input and output file functions (orders only)
 template<typename T>
 void outputFile(map<int, T>& orders){
        ofstream output("orders.txt");
        if (!output.is_open()){
        cout << "file not found!";
        } else {
        for (const auto& [id, Orders] : orders){
        output << id << " " << Orders.getProdID() << " " << Orders.getquantityOrdered() << " " << Orders.getquantityComplete() << " " << Orders.getPriority() << " "
         << Orders.getStatus() << " " << 
         Orders.getStationID() << " " << Orders.getdueDate() << "\n";
        }

        }


 
 } 
 


 template<typename T> 
 void inputFile(map<int, T>& orders){ 
        ifstream input("orders.txt"); 
        int key = 0; 
        int prodID = 0;
        int Qamount = 0; 
        int Qcomplete = 0; 
        string priority = ""; 
        string status = ""; 
        int station  = 0; 
        string dueDate = "";
        if (!input){
        while (input){
                cout << "File not open!"; 
                input >> key >> prodID >> Qamount >> Qcomplete >> priority >> status >> station >> dueDate;

                Orders order; 
                order.setProdID(prodID);
                order.setquantityOrdered(Qamount); 
                order.setquantityComplete(Qcomplete); 
                order.setPriority(priority); 
                order.setStatus(status); 
                order.setStationID(station); 
                order.setdueDate(dueDate);

                orders.insert({key, order});
                }
        } else {
        }
}
 







#endif
