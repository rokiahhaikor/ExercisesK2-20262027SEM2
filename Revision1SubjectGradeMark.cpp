#include <iostream>
using namespace std;
int main() {

    int mark;
    char grade;
    string status;

    do {
		cout << "Enter your subject status (Pass/Fail): ";
		cin >> status;
		if ((status != "Pass") && (status != "Fail")) {
			cout << "\nInvalid Status.";
		}
	} while ((status != "Pass") && (status != "Fail"));
	
	cout << "Enter your subject mark: ";
	cin >> mark;
	
	if (((cin.fail()) || (mark < 0))|| (mark > 100)){
		   cout << "\nInvalid Mark.";
	}else{
	   if (mark >= 90) {
	        grade = 'A';
	   } else if (mark >= 70) {
	        grade = 'B';
	   } else if (mark >= 50) {
	        grade = 'C';
	   } else if (mark >= 40) {
	        grade = 'D';
	   } else {
	        grade = 'E';
       }
      
		 cout << "Subject Info: " << endl
		      << "Mark: " << mark << endl
		      << "Grade: " << grade << endl
		      << "Status: " << status << endl;
     }
     return 0;
}
