#include<iostream>
#include <iomanip>
using namespace std;
int main() {
	char addroom;
	do {
		//This proogram is build to help FTMK Grand Hotel receptionists calculate the total payment for customers.//
		  //Three types of rooms//
		int Room_Type, Number_of_night{};
		double price = 0.00, Subtotal = 0.0, discount = 0.0, additional_discount = 0.0, total = 0.00, Final_Total = 0.0;
		char Y_N;
		cout << setfill('=') << setw(41) << "==" << endl;
		cout << "      FTMK GRAND HOTEL BOOKIG SYSTEM      " << endl;
		cout << setfill('=') << setw(41) << "==" << endl;
		cout << "1. Standard Room - RM150.00 per night     " << endl;
		cout << "2. Deluxe Room - RM200 per night          " << endl;
		cout << "3. Suite Room - RM300 per night           " << endl;
		cout << setfill('-') << setw(41) << "--" << endl;
		//Key in the type of room and the number of nights the guest will stay//
		cout << "Enter room type (1-3): ";
		cin >> Room_Type;
		switch (Room_Type) {
		case 1:
			cout << "Enter number of nights: ";
			cin >> Number_of_night;
			cout << "You select Standard Room." << endl;
			price = 150.00;
			break;
		case 2:
			cout << "Enter number of nights: ";
			cin >> Number_of_night;
			cout << "You select Deluxe Room." << endl;
			price = 200.00;
			break;
		case 3:
			cout << "Enter number of nights: ";
			cin >> Number_of_night;
			cout << "You select Suite Room." << endl;
			price = 300.00;
			break;
		default:
			cout << "Sorry, no room selection.Please enter romm 1 until 3. \n";
			continue;
		}

		//Ask customer if they have promo code//
		cout << "Do you have a promo code? (Y for Yes / N for No): ";
		cin >> Y_N;
		// BOOKING SUMMARY//
		cout << "----------BOOKING SUMMARY------------------" << endl;
		cout << setprecision(2) << fixed;
		cout << "Price per Night:RM " << price << endl;
		cout << "Nights Stayed: " << Number_of_night << endl;
		if (Room_Type == 1) {
			Subtotal = 150.00 * Number_of_night;
			cout << "Subtotal: RM " << Subtotal << endl;
		}
		else if (Room_Type == 2) {
			Subtotal = 200.00 * Number_of_night;
			cout << "Subtotal: RM " << Subtotal << endl;
		}
		else if (Room_Type == 3) {
			Subtotal = 300.00 * Number_of_night;
			cout << "Subtotal: RM " << Subtotal << endl;
		}
		else {
			cout << "No booking" << endl;
		}
		//Hotel applied a discount policy based on the number of nights//
		if (Number_of_night == 1 || Number_of_night == 2) {
			cout << "Discount (No discount):RM  " << Subtotal << endl;
			total = Subtotal - 0.00;
		}
		else if (Number_of_night >= 3 && Number_of_night <= 5) {
			discount = Subtotal * 0.05;
			cout << "Discount (5.00%):RM " << discount << endl;
			total = Subtotal - discount;
		}
		else if (Number_of_night > 5) {
			discount = Subtotal * 0.10;
			cout << "Discount (10.00%):RM " << discount << endl;
			total = Subtotal - discount;
		}
		// Have promo code or No//
		if (Y_N == 'Y' || Y_N == 'y') {
			additional_discount = total * 0.10;
			Final_Total = Subtotal - discount - additional_discount;
		}
		else {
			Final_Total = total;
		}
		cout << setfill('-') << setw(41) << "--" << endl;
		cout << "Final Total :RM  " << Final_Total << endl;
		cout << "-----------------------------------------" << endl;
		if (Final_Total >= 1200) {
			cout << "VIP CUSTOMER: You are eligible for free airport transfer." << endl;
		}
		else if (Final_Total > 300) {
			cout << "Thank you for booking with FTMK Grand Hotel." << endl;
		}
		else {
			cout << "Enjoy your vacation." << endl;
		}
		cout << "==========================================" << endl;
		//Need to add more room
		cout << "Need to add more room? (Y/N): ";
		cin >> addroom;
	} while (addroom == 'Y' || addroom == 'y');
	cout << "Thank you for using the FTMK Grand Hotel Booking System!";
	return 0;
}