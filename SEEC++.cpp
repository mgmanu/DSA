
// #include <iostream>
// #include <string>
// using namespace std;

// class ParkingSlot
// {
// private:
//     int slotNumber;
//     string vehicleNumber;
//     string vehicleType;

// public:

//     // Constructor
//     ParkingSlot()
//     {
//         slotNumber = 0;
//         vehicleNumber = "";
//         vehicleType = "";
//     }

//     // Function to accept vehicle details
//     void setDetails()
//     {
//         cout << "Enter vehicle number: ";
//         cin >> vehicleNumber;

//         cout << "Enter vehicle type: ";
//         cin >> vehicleType;
//     }

//     // Function to set slot number
//     void setSlotNumber(int number)
//     {
//         slotNumber = number;
//     }

//     // Function to display parking details
//     void displayDetails()
//     {
//         cout << "Slot Number: " << slotNumber << endl;
//         cout << "Vehicle Number: " << vehicleNumber << endl;
//         cout << "Vehicle Type: " << vehicleType << endl;
//     }
// };

// int main()
// {
//     int n;

//     cout << "Enter number of parking slots: ";
//     cin >> n;

//     // Check for invalid number of slots
//     if (n <= 0)
//     {
//         cout << "Invalid number of parking slots." << endl;
//         return 0;
//     }

//     // Dynamically allocate n ParkingSlot objects
//     ParkingSlot *slots = new ParkingSlot[n];

//     // Accept details for each slot
//     for (int i = 0; i < n; i++)
//     {
//         cout << "\nEnter details for slot " << i + 1 << endl;

//         slots[i].setSlotNumber(i + 1);
//         slots[i].setDetails();
//     }

//     // Display details of all slots
//     cout << "\n--- Parking Lot Details ---" << endl;

//     for (int i = 0; i < n; i++)
//     {
//         slots[i].displayDetails();
//         cout << endl;
//     }

//     // Release dynamically allocated memory
//     delete[] slots;
//     slots = nullptr;

//     cout << "Parking memory released successfully." << endl;

//     return 0;
// }






























#include <iostream>
#include <string>
using namespace std;

// Base class
class Order
{
protected:
    int orderId;
    string customerName;
    double orderAmount;

public:
    void getOrderDetails()
    {
        cout << "Enter order ID: ";
        cin >> orderId;

        cout << "Enter customer name: ";
        getline(cin >> ws, customerName);

        cout << "Enter order amount: ";
        cin >> orderAmount;
    }

    void displayOrderDetails()
    {
        cout << "Order ID: " << orderId << endl;
        cout << "Customer Name: " << customerName << endl;
        cout << "Order Amount: " << orderAmount << endl;
    }
};

// Derived class 1
class ExpressOrder : public Order
{
private:
    double deliveryCharges;

public:
    void getExpressOrderDetails()
    {
        getOrderDetails();

        cout << "Enter express delivery charges: ";
        cin >> deliveryCharges;
    }

    void displayExpressOrderBill()
    {
        displayOrderDetails();

        cout << "Delivery Charges: " << deliveryCharges << endl;
        cout << "Total Amount: "
             << orderAmount + deliveryCharges << endl;
    }
};

// Derived class 2
class StandardOrder : public Order
{
private:
    double deliveryCharges;

public:
    void getStandardOrderDetails()
    {
        getOrderDetails();

        cout << "Enter standard delivery charges: ";
        cin >> deliveryCharges;
    }

    void displayStandardOrderBill()
    {
        displayOrderDetails();

        cout << "Delivery Charges: " << deliveryCharges << endl;
        cout << "Total Amount: "
             << orderAmount + deliveryCharges << endl;
    }
};

int main()
{
    ExpressOrder express;
    StandardOrder standard;

    cout << "--- Express Order Details ---" << endl;
    express.getExpressOrderDetails();

    cout << "\n--- Express Order Bill ---" << endl;
    express.displayExpressOrderBill();

    cout << "\n--- Standard Order Details ---" << endl;
    standard.getStandardOrderDetails();

    cout << "\n--- Standard Order Bill ---" << endl;
    standard.displayStandardOrderBill();

    return 0;
}



























#include <iostream>
using namespace std;

// Base class
class Vehicle
{
public:
    virtual void calculateRent()
    {
    }
};

// Derived class 1
class Car : public Vehicle
{
private:
    double dailyRate;
    int days;

public:
    void getDetails()
    {
        cout << "Enter car rental rate per day: ";
        cin >> dailyRate;

        cout << "Enter number of rental days: ";
        cin >> days;
    }

    void calculateRent() override
    {
        cout << "Car Rental Charge: "
             << dailyRate * days << endl;
    }
};

// Derived class 2
class Bike : public Vehicle
{
private:
    double dailyRate;
    int days;

public:
    void getDetails()
    {
        cout << "Enter bike rental rate per day: ";
        cin >> dailyRate;

        cout << "Enter number of rental days: ";
        cin >> days;
    }

    void calculateRent() override
    {
        cout << "Bike Rental Charge: "
             << dailyRate * days << endl;
    }
};

// Derived class 3
class Bus : public Vehicle
{
private:
    double dailyRate;
    int days;

public:
    void getDetails()
    {
        cout << "Enter bus rental rate per day: ";
        cin >> dailyRate;

        cout << "Enter number of rental days: ";
        cin >> days;
    }

    void calculateRent() override
    {
        cout << "Bus Rental Charge: "
             << dailyRate * days << endl;
    }
};

int main()
{
    Car car;
    Bike bike;
    Bus bus;

    Vehicle *ptr;

    cout << "--- Car Details ---" << endl;
    car.getDetails();

    cout << "\n--- Bike Details ---" << endl;
    bike.getDetails();

    cout << "\n--- Bus Details ---" << endl;
    bus.getDetails();

    cout << "\n--- Rental Summary ---" << endl;

    ptr = &car;
    ptr->calculateRent();

    ptr = &bike;
    ptr->calculateRent();

    ptr = &bus;
    ptr->calculateRent();

    return 0;
}
























#include <iostream>
#include <string>
using namespace std;

// Base class
class FoodOrder
{
protected:
    int orderNumber;
    string customerName;
    double amount;

public:
    // Parameterized constructor
    FoodOrder(int number, string name, double cost)
    {
        orderNumber = number;
        customerName = name;
        amount = cost;
    }

    // Virtual function
    virtual void displayOrderDetails()
    {
        cout << "Order Number: " << orderNumber << endl;
        cout << "Customer Name: " << customerName << endl;
        cout << "Order Amount: " << amount << endl;
    }

    // Virtual destructor
    virtual ~FoodOrder() = default;
};

// Derived class 1
class RegularOrder : public FoodOrder
{
public:
    RegularOrder(int number, string name, double cost)
        : FoodOrder(number, name, cost) {}

    void displayOrderDetails() override
    {
        cout << "Order Type: Regular Order" << endl;
        FoodOrder::displayOrderDetails();
    }
};

// Derived class 2
class ExpressOrder : public FoodOrder
{
public:
    ExpressOrder(int number, string name, double cost)
        : FoodOrder(number, name, cost) {}

    void displayOrderDetails() override
    {
        cout << "Order Type: Express Order" << endl;
        FoodOrder::displayOrderDetails();
    }
};

// Derived class 3
class PremiumOrder : public FoodOrder
{
public:
    PremiumOrder(int number, string name, double cost)
        : FoodOrder(number, name, cost) {}

    void displayOrderDetails() override
    {
        cout << "Order Type: Premium Order" << endl;
        FoodOrder::displayOrderDetails();
    }
};

int main()
{
    int n1, n2, n3;
    string name1, name2, name3;
    double a1, a2, a3;

    cout << "Enter Regular Order Number, Customer Name and Amount: ";
    cin >> n1 >> name1 >> a1;

    cout << "Enter Express Order Number, Customer Name and Amount: ";
    cin >> n2 >> name2 >> a2;

    cout << "Enter Premium Order Number, Customer Name and Amount: ";
    cin >> n3 >> name3 >> a3;

    RegularOrder r(n1, name1, a1);
    ExpressOrder e(n2, name2, a2);
    PremiumOrder p(n3, name3, a3);

    // Array of base class pointers
    FoodOrder* orders[3] = {&r, &e, &p};

    cout << "\n--- Food Order Details ---" << endl;

    for (int i = 0; i < 3; i++)
    {
        orders[i]->displayOrderDetails();

        if (i < 2)
            cout << endl;
    }

    return 0;
}
