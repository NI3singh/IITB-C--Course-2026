#include<simplecpp>

main_program{
	int inches;
	cin >> inches;

	int feet = inches / 12;
	
	int remaining_inches = inches % 12;

	cout << feet << " feet " << remaining_inches << " inches " << endl;
 
}	
