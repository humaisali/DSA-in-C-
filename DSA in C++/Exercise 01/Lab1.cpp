/*
	Author	: Humais Ali
	Reg#	: 23MDSWE282
*/

#include <iostream>
#include <string>

using namespace std;

int main()
{

	//	Lab Task#1

	/*
		int num_1=0, num_2=0, num_3=0;

		cout<<"Please Enter three numbers with space apart: ";
		cin>>num_1>>num_2>>num_3;

		if(num_1>num_2 && num_1>num_3){
			cout<<"\nThe largest number among the three entered number is "<<num_1<<endl;
		}

		else if(num_2>num_1 && num_2>num_3){
			cout<<"\nThe largest number among the three entered number is "<<num_2<<endl;
		}

		else if(num_3>num_1 && num_3>num_2){
			cout<<"\nThe largest number among the three entered number is "<<num_3<<endl;
		}

		else{
			cout<<"No number is greater than other all numbers are equal"<<endl;
		}
	*/

	// Lab Task #2
	/*
		int num=0, factorial=1, temp=0, i=0;

		cout<<"Please Enter a number to find factorial for it: ";
		cin>>num;

		temp = num;

		for(i=0;i<num;i++){

			factorial *= temp;
			temp--;
		}

		cout<<"The factorial of the number "<<num<<" is "<<factorial<<endl;
	*/

	// Lab Task #3

	/*
		int n=0, sum=0, i=0;

		cout<<"Please enter a positive integer up to which you want to sum first N natural numbers: ";
		cin>>n;

		if(n>0){
			for(i=1;i<=n;i++){
				sum+=i;
			}

			cout<<"The sum of first N natural number up to "<<n<<" is "<<sum<<endl;
		}
		else{
			cout<<"Please Enter a number greater than 0"<<endl;
		}
	*/

	// Task #4
	/*

		int num=0, i=0;

		cout<<"Please Enter a positive integer to print its multiplication table upto 10: ";
		cin>>num;
		cout<<"\nSee the multiplication table below: \n"<<endl;

		for(i=1;i<=10;i++){
			cout<<num<<" * "<<i<<" = "<<num*i<<endl;
		}
	*/

	// Task #5
	/*
		int sum=0, i=0, size=0;
		cout<<"Please enter the size of the int array: ";
		cin>>size;
		int array[size];
		cout<<"\nPlease Enter Value for the following indexes: "<<endl;

		for(i=0;i<size;i++){
			cout<<"Enter value for index "<<i<<": ";
			cin>>array[i];
			sum += array[i];
		}

		cout<<"\nThe sum of all the elements in the array "<<sum<<endl;
	*/

	// Task #6
	/*
		int largest=0, smallest=0, i=0, size=0;

		cout<<"Please enter the size of the int array: ";
		cin>>size;

		int array[size];

		cout<<"\nPlease Enter Value for the following indexes: "<<endl;

		for(i=0;i<size;i++){
			cout<<"Enter value for index "<<i<<": ";
			cin>>array[i];
		}

		largest = array[0];
		smallest = array[0];

		for(i=0;i<size;i++){
			if(smallest>array[i]){
				smallest=array[i];
			}
			if(largest<array[i]){
				largest=array[i];
			}
		}

		cout<<"The largest number in the array is "<<largest<<" and the smallest number is "<<smallest<<endl;
	*/

	// Task #7
	/*
		int size=0, number_to_find=0, find=0, i=0;
		cout<<"Please Enter the size of the array: ";
		cin>>size;

		int array[size];

		cout<<"Please Enter values for the following array indexes: "<<endl;

		for(i=0;i<size;i++){
			cout<<"Enter value for index "<<i<<": ";
			cin>>array[i];
		}

		cout<<"Please Enter a number that you want to find in the array: ";
		cin>>number_to_find;

		for(i=0;i<size;i++){
			if(number_to_find == array[i]){
				find = 1;
				break;
			}
		}

		if(find == 1){
			cout<<"The number "<<number_to_find<<" was present at the array at index "<<i;
		}
		else{
			cout<<"The number was not found in the array."<<endl;
		}
	*/

	// Task #8
	/*
			int row_1=0, coloum_1=0, row_2=0, coloum_2=0, i=0, j=0;
			cout<<"Please Enter the number or rows and coloums for the first matric respectively with space apart: ";
			cin>>row_1>>coloum_1;
			cout<<"Please Enter the number or rows and coloums for the second matric respectively with space apart: ";
			cin>>row_2>>coloum_2;

			int M1[row_1][coloum_1], M2[row_2][coloum_2], sum[row_1][coloum_1];

			if(row_1==row_2 && coloum_1==coloum_2){

				cout<<"Please Enter vlues for first matric: "<<endl;
				for(i=0;i<row_1;i++){
					for(j=0;j<coloum_1;j++){
						cout<<"Enter value for index ["<<i<<"]"<<"["<<j<<"]: ";
						cin>>M1[i][j];
					}
				}

				cout<<"Please Enter vlues for second matric: "<<endl;
				for(i=0;i<row_2;i++){
					for(j=0;j<coloum_2;j++){
						cout<<"Enter value for index ["<<i<<"]"<<"["<<j<<"]: ";
						cin>>M2[i][j];
					}
				}

				//Add the two matrices

				for(i=0;i<row_1;i++){
					for(j=0;j<coloum_1;j++){
						sum[i][j] = M1[i][j]+M2[i][j];
					}
				}

				cout<<"\n Now see the added matric below: "<<endl;
				for(i=0;i<row_1;i++){
					for(j=0;j<coloum_1;j++){
						cout<<"The value at ["<<i<<"]"<<"["<<j<<"] = "<<sum[i][j]<<endl;
					}
				}
			}

			else{
				cout<<"As the number of colums and rows of the two matrices are not equal hence we cannot add these two matrices."<<endl;
			}

	*/

	// Task #9

	class Employee
	{
	protected:
		string name, address;

	public:
		void setData()
		{
			cout << "Please Enter your name: ";
			getline(cin, name);
			cout << "Please Enter your Address: ";
			getline(cin, address);
		}

		void display()
		{
			cout << "\nName : " << name << endl;
			cout << "Address: " << address << endl;
		}

		//		we have included this virtual function because we wil use it later in the derived classes

		//         virtual double calculateSalary() = 0;
	};

	//	Employee E1, E2, E3;
	//
	//	cout<<"Please enter details for employee 1"<<endl;
	//	E1.setData();
	//	cout<<"Please enter details for employee 2"<<endl;
	//	E2.setData();
	//	cout<<"Please enter details for employee 3"<<endl;
	//	E3.setData();
	//
	//	E1.display();
	//	E2.display();
	//	E3.display();

	// Task #10
	/*
	class SalariedEmployee : public Employee {
		private:
			double annualSalary;
		public:
			SalariedEmployee(){}
			SalariedEmployee(string objname, string objaddress, double sallary){
				annualSalary = sallary;
				name = objname;
				address = objaddress;
			}
			double calculateSalary() {
				return annualSalary / 12; // Monthly salary
			}
			void display() {
				Employee::display();
				cout << "Monthly Salary: " << calculateSalary() << endl;
			}
	};



	class HourlyEmployee : public Employee {
		private:
			double hourlyRate;
			int hoursWorked;
		public:
			HourlyEmployee(){}
			HourlyEmployee(string Hname, string Haddress, double Hrate, int Hworked){
				hourlyRate = Hrate;
				hoursWorked = Hworked;
				name = Hname;
				address = Haddress;
			   }
			double calculateSalary(){
				return hourlyRate * hoursWorked; // Total salary based on hours worked
			}
			void display() {
				Employee::display();
				cout << "Total Salary: " << calculateSalary() << endl;
			}
	};

		SalariedEmployee* obj = new SalariedEmployee("Humais Ali", "Mardan",35000);
		obj->display();
		HourlyEmployee* Hobj = new HourlyEmployee("Ali Khan", "Rashakai",130,10);
		Hobj->display();
	*/

	return 0;
}
