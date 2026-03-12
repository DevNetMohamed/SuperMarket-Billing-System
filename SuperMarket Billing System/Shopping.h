#pragma once
#ifndef SHOPPING_H_
#define SHOPPING_H_
#include <string>
#include <iostream>
#include <fstream>
#include <stdio.h>
#include <cstdio>
using namespace std;

class Shopping
{
private:
    int pcode;
    float price;
    float discount;
    string productName;



public:
    void menu();
    void Adminstrator();
    void buyer();
    void add();
    void edit();
    void list();
    void remove();
    void receipt();
};

void Shopping::menu()
{
m:                          
    int choice;
    string email;
    string password;

    cout << "\t\t\t\tــــــــــــــــــــــــــــــــــــــــــــــــــ\n";
    cout << "\t\t\t\t                                                  \n";
    cout << "\t\t\t\t                 SuperMarket Main Menu            \n";
    cout << "\t\t\t\t                                                  \n";
    cout << "\t\t\t\tــــــــــــــــــــــــــــــــــــــــــــــــــ\n";
    cout << "\t\t\t\t                                                  \n";
    cout << "\t\t\t\t|     1)   Adminstrator  |\n";
    cout << "\t\t\t\t|                        |\n";
    cout << "\t\t\t\t|     2)   Buyer         |\n";
    cout << "\t\t\t\t|                        |\n";
    cout << "\t\t\t\t|     3)   Exit          |\n";
    cout << "\n\t\t\t     Please Select!";
    cin >> choice;

    switch (choice) {
    case 1:
        cout << "\t\t\t Please Login \n";
        cout << "\t\t\t Enter Email  \n";
        cin >> email;
        cout << "\t\t\t Password \n";
        cin >> password;
        if (email == "Mohamed@gmail.com" && password == "Mohamed@123") {
            Adminstrator();
        }
        else {
            cout << "Invalid email/password\n";  
        }
        break;
    case 2:
        buyer();
        break;
    case 3:
        exit(0);
    default:
        cout << "Please select from the given Options\n";  
    }

    goto m;  
}


void Shopping::Adminstrator()
{
    int choice;

    cout << "\n\n\n\t\t\t   Adminstrator Menu ";
    cout << "\n\t\t\t|_______1) Add the product______|";
    cout << "\t\t\t\t|                               |";
    cout << "\n\t\t\t|_______2) Modfiy the product___|";
    cout << "\t\t\t\t|                               |";
    cout << "\n\t\t\t|_______3) Delete the product___|";
    cout << "\t\t\t\t|                               |";
    cout << "\n\t\t\t|_______4) Back to main menu____|";
    cout << "\t\t\t\t|                               |";
    cout << "\n\n\t plese Enter Your choice";
    m:
    cin >> choice;

    switch (choice) {
    case 1:
        add();
        break;
    case 2:
        edit();
        break;
    case 3:
        remove();
        break;
    case 4:
        menu();
        break;
    default:
        cout << "Invild Choice!";
    }
    goto m;
}


void Shopping::buyer() 
{
    int choice;

    cout << "\t\t\t _________Buyer_________\n";
    cout << "                              \n";
    cout << "\t\t\t 1)__Buy the product____\n";
    cout << "                              \n";
    cout << "\t\t\t 2)_______Go Back_______\n";
    cout << "\t\t\t Enter Your Choice      \n";
    m:
    cin >> choice;

    switch (choice)
    {
    case 1:
        receipt();
        break;
    case 2:
        menu();
    default:
        cout << "Invild Choice!";
    }
    goto m;
}



void Shopping::add()
{
    m:
    fstream data;
    int token = 0;
    int code;
    float price_Product;
    float discount_products;
    string Name_product;

    cout << "\n\n\t\t\t  Add New Product";
    cout << "\n\n\t product code of the product ";
    cin >> pcode;
    cout << "\n\n\t Name of the product ";
    cin >> productName;
    cout << "\n\n\t Price of the product ";
    cin >> price;
    cout << "\n\n\t\ Discount of the product ";
    cin >> discount;

    data.open("database.txt",ios::in);
    if (!data) {
        data.open("database.txt", ios::app | ios::out);
        data << " " << pcode << " " << productName << " " << price << " " << discount << "\n";
        data.close();
    }
    else
    {
        data >> code >> Name_product >> price_Product >> discount_products;
        while (!data.eof()) {
            if (code == pcode) {
                token++;
            }
            data >> code >> Name_product >> price_Product >> discount_products;
        }


        data.close();


        if (token == 1)
            goto m;
        else
        {
            data.open("database.txt", ios::app | ios::out);
            data << " " << pcode << " " << productName << " " << price << " " << discount << "\n";
            data.close();

        }
    }
    cout << "Record Inserted !";
}

void Shopping::edit()
{
    fstream data, Edit_Data;
    int Product_key;
    int token = 0;
    int code;
    string product_Name;
    float price_Product;
    float discount_Product;

    cout << "\n\t\t\t Modify the Record";
    cout << "\n\t\t\t Product Code: ";
    cin >> Product_key;
    data.open("database.txt", ios::in);
    if (!data) {
        cout << "\n\n file dosn't exist! ";
    }
    else
    {
        Edit_Data.open("databaseEdit.txt",ios::app | ios::out);
        data >> code >> product_Name >> price_Product >> discount_Product;

        while (!data.eof())
        {
            if (Product_key == code) {
                cout << "\n product New Code ";
                cin >> code;
                cout << "\n\t\t Name of the product: ";
                cin >> product_Name;
                cout << "\n\t\t price: ";
                cin >> price_Product;
                cout << "\n\t\t Discount on the product: ";
                cin >> discount_Product;

                Edit_Data<< " " << code << " " << product_Name << " " << price_Product << " " << discount_Product<< "\n";

                cout << "\n\t\t Record Edited...!";
                token++;
            }
            else
            {
                Edit_Data << " " << pcode << " " << productName << " " << price << " " << discount << "\n";
            }
            data >> code >> product_Name >> price_Product >> discount_Product;
        }
        data.close();
        Edit_Data.close();


        std::remove("database.txt");
        std::rename("databaseEdit.txt", "database.txt");

        if (token == 0)
            cout << "Record Not Found Sorry...!";
    }
}


void Shopping::remove() {
    fstream data, Remove_Data;
    int prod_key;
    int token = 0;
  
    cout << "\n\n\t Delete Product";
    cout << "\n\n\t Enter Product Code: ";
    cin >> prod_key;

    data.open("database.txt", ios::in);
    if (!data)
    {
        cout << "File dosen't Exist :) Sorry! ";
    }
    else
    {
        Remove_Data.open("databaseRemove.txt", ios::app | ios::out);
        data >> pcode >> productName >> price >> discount;
        while (data.eof())
        {
            if (pcode == prod_key)
            {
                cout << "Product Deleted Successfully...Thank You :)";
                token++;
            }
            else
            {
                Remove_Data << " " << pcode << " " << productName << " " << price << " " << discount << "\n";
            }
            data >> pcode >> productName >> price >> discount;
        }
        data.close();
        Remove_Data.close();

        std::remove("database.txt");
        std::rename("databaseRemove.txt", "database.txt");


        if(token == 0)
            cout << "Record Can not be Found Sorry... Thank You :) ";
    }
}



void Shopping::list()
{
    fstream data;

    data.open("database.txt", ios::in);
    cout << "\n\nـــــــــــــــــــــــــــــــــــــــــــــــــــــــــــ\n";
    cout << "proNo\t\tName\t\tprice \n";
    cout << "\n\nـــــــــــــــــــــــــــــــــــــــــــــــــــــــــــ\n";
    data >> pcode >> productName >> price >> discount;

    while (!data.eof())
    {
        cout << pcode << "\t\t" << productName << "\t\t" << price << "\t\t" << discount << "\n";
        data >> pcode >> productName >> price >> discount;

    }
    data.close();
}


void Shopping::receipt() {
    
    fstream data;
    int arrCode[100];
    int arrQuntity[100];
    char choice;
    int count = 0;
    float amount = 0;
    float discount_receipt = 0;
    float total = 0;

    cout << "\n\n\t\t\t\t     RECEIPT";

    data.open("database.txt", ios::in);
    if (!data)
    {
        cout << "Empty Database...";
    }
    else{
        data.close();
        list();
        cout << "\nـــــــــــــــــــــــــــــــــــــــــــــــــ\n";
        cout << "\nـــــــــــــــــــــــــــــــــــــــــــــــــ\n";
        cout << "\n        please place the order                   \n";
        cout << "\nـــــــــــــــــــــــــــــــــــــــــــــــــ\n";
        cout << "\nـــــــــــــــــــــــــــــــــــــــــــــــــ\n";
        m:
        do {
            cout << "\n\n Enter the product Code: ";
            cin >> arrCode[count];
            cout << "\n\n Enter the Quntity: ";
            cin >> arrQuntity[count];

            for (int i = 0;i < count;i++) {
                if (arrCode[count] == arrCode[i]) {
                    cout << "\n\n Duplicated product code. please try again! ";
                    goto m;
                }
            }
            count++;
            cout << "Do you want to buy another product? if Yes press y else no";
            cin >> choice;
        } while (choice == 'y');
        cout << "\n\n\t\t\t_______________RECEIPT_________________\n";
        cout << "\n product No \t product Name \t product Quantity \t price \t Amount \t Amount With discount \n";
        for (int i = 0;i < count;i++) {
            data.open("database.txt", ios::in);
            data >> pcode >> productName >> price >> discount;
            while (!data.eof())
            {
                if (pcode == arrCode[i])
                {
                    amount = price * arrQuntity[i];
                    discount_receipt = amount - (amount * discount / 100);
                    total = total + discount;
                    cout << "\n" << pcode<<"\t\t" << productName << "\t\t" << arrQuntity[i] << "\t\t" << price << "\t\t" << amount << "\t\t" << discount_receipt;
                }
                data >> pcode >> productName >> price >> discount;
            }
        }
        data.close();
    }
    cout << "\n\n______________________________________________________________________";
    cout << "\n Total Amount: " << total;
}

#endif // !SHOPPING_H_