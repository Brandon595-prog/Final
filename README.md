# Project
This is a Manufacturing Work Order system that allows user to add, update and track the work orders during production.
So that workers and managers can access the data easier and faster.


#Application Features
This application can display all current work order data including (order id, related product id, amount ordered, amount completed, order Priority, Status, and due date)

this application can a work order into the appilcations map data container and write the data to the file orders.txt

this application can update the order data such as it Status, priority,  amount completed, or work station. 

this application can filter the data is display by certain parameters such as status or priority

application also display all stations and products store in the application 

the application can generate a report of the current shop data from average quantity from orders how many orders per station 

the application can sort and display the orders data as needed as well by due date or quantity 

#application techincal concepts 
This application uses concepts of c++ programming of classes with getters and setters, 
template functions. Map, vector, and list containers. Also the use of several differet algorithms, such as count_if, accumulate, find_if etc..
stdexcept was also used in validating data for the setters.

#complilation and usage

 

to start the the application you must first copy the application into the terminal
in the github repository lcik on the green button labeled code and link the https link below it.

then use git clone in your terminal to clone the repository

after that complie the project using "g++ final.cpp main.cpp -o Final" 

then use the name in the run command "./Final"
after that follow the directions the application gives while running it. 

you do not need to worry about required files they are included in the repo
to access them simply type "nano" then the name of the file

file names include
orders.txt
reports.txt

function are auto set to save the data to those specified files. 

# data structure and algorithm descisions 

Containers
For choosing contianers i new orders was going to be the map because it was the only data field that was going to be mainpulated and i thought
that using a map that be the best option when it came to using contianers and classes. 
After I just choose what i thought made sense i wanted to use a vector i put products in that and stations were insert pretty sequentially
so i thought the list made sense for it. 

Classes the desicision to make all the data private was one of what data am i actually going to use and over time as i realized that i was data types and names from different
containers and serveral errors syntax and logic being cuase from the current structure i decided to try it and hasn't failed since.
This way aslo made inserting and updating data simpler.

I used algorithms heavily for vaildation mostly because i did not need them to get or set into the containers, but i also had to check to make sure that they didn't enter a product id
that was not in products data or try to start a production without a station, but i did use it to gather the data needed for reports generation, i used accumuluate and count_if to get
correct data because i did not need to get the values themselves i only needed to prove they were there.

the final.cpp is big but i defend it's size as i was able to keep the amin file structure smaller and simpler. 


	
