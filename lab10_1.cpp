#include<iostream>
#include<iomanip>
using namespace std;

void findnewline( int&Year, double&PrevBalance, double&Interest, double&Total, double&Payment, double&NewBalance, double&rate){
	    Year += 1;
		PrevBalance = NewBalance;
		Interest = PrevBalance*(rate/100);
		Total = PrevBalance + Interest;
		if (Total < Payment){
			Payment = Total;
		} else {
			Payment = Payment;
		}
		NewBalance = Total - Payment;
}
	

int main(){	
	double loan, rate, PrevBalance, Interest, Total, Payment, NewBalance;
	int Year = 0;
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "\n";
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "\n";
	cout << "Enter amount you can pay per year: ";
	cin >> Payment;
	cout << "\n";

	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";

	NewBalance = loan;

	while (NewBalance != 0){
		findnewline( Year,PrevBalance,Interest,Total,Payment,NewBalance,rate);
	    cout << fixed << setprecision(2); 
	    cout << setw(13) << left << Year; 
	    cout << setw(13) << left << PrevBalance;
	    cout << setw(13) << left << Interest;
	    cout << setw(13) << left << Total;
	    cout << setw(13) << left << Payment;
	    cout << setw(13) << left << NewBalance;
	    cout << "\n";	
	}

	return 0;
}
