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

	Orders(int prodID =0, int quantityOrdered =0, int quantityComplete =0, string Priority= "", string Status ="", int stationID=0, string dueDate=""); 
	


        int getquantityOrdered() const {return quantityOrdered;}
        int setquantityOrdered(int& newQuantity){
        if (newQuantity >= 0){
              return  newQuantity = quantityOrdered;
        } else {
		throw invalid_argument("quantity can't less than zero");
        }
        } 

        int getquantityComplete() const {return quantityComplete;}
        int setquantityComplete(int& newComplete){
        if (newComplete >= 0){
              return  newComplete = quantityComplete;
        } else {
		throw invalid_argument("quantity can't less than zero");
        }
        } 

        string getPriority()  const {return Priority;}
        string setPriority(string& newPriority){
        if (newPriority != ""){
	return newPriority = Priority;
        } else {
		throw invalid_argument("Text cannot be empty");

        }
        } 

          string getStatus()  const {return Status;}
        string setStatus(string& newStatus){ 
        if (newStatus != ""){
        return newStatus = Status;
        } else {
		throw invalid_argument("Text cannot be empty");

        }
        } 

          string getdueDate() const {return dueDate;} 
        string setdueDate(string& newdueDate){ 
        if (newdueDate != ""){
        return newdueDate = dueDate;
        } else {
	throw invalid_argument("Text cannot be empty");
        }
        } 

          string getproductName() const {return productName;} 
        string setproductName(string& newproductName){ 
        if (newproductName != ""){
        return newproductName = productName;
        } else {
		throw invalid_argument("Text cannot be empty");
        }
        } 

	  string getproductCategory()  const {return productCategory;} 
        string setproductCategory(string& newproductCategory){ 
        if (newproductCategory != ""){
        return newproductCategory = productCategory;
        } else {
		throw invalid_argument("Text cannot be empty");
        }
        } 

	  string getproductTime() const {return productTime;}
        string setproductTime(string& newproductTime){ 
        if (newproductTime != ""){
        return newproductTime = productTime;
        } else {
		throw invalid_argument("Text cannot be empty");
        }
        } 

	double getcostPerUnit()  const {return costPerUnit;} 

	string getstationName()   const {return stationName;} 

	string getDepartment()  const {return Department;}

	string getOpStatus()  const {return OpStatus;}



 
	
	int getProdID()  const {return prodID;}
	int setProdID(int& newProd){
		if (newProd <= 0){
	return	newProd = prodID;
		} else {
			throw invalid_argument("Order ID cannot be less than zero");
		}
	} 
	
	int getStationID() const {return stationID;} 
	int setStationID(int& newStation){
		if (newStation <= 0){
		return	newStation = stationID;
		} else {
			throw invalid_argument("Station ID cannot be less than zero");
		}
	}
	
	 
	
	void displayOrders(const map<int, Orders>& orders);
	void addOrders(map<int ,Orders>& orders, vector<Orders>& products); 
	void updateOrders(map<int, Orders>& orders, list<Orders>& stations); 
	void filterOrders(const map<int, Orders>& orders);
	void sortOrder(map<int, Orders>& orders);
 	void displayProducts(const vector<Orders>& products);
 	void displayStations(const list<Orders>& station);
 	void sortOrders(map<int, Orders>& orders);
	void report(const map<int, Orders>& orders);
	
};


void displayMenu(  map<int, Orders>&orders,
        vector<Orders>& products,
        list<Orders>& stations
); 
 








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
