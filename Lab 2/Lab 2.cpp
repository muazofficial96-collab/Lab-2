#include<iostream>
using namespace std;
int main()
{
	int length, width, area, kanal;
	// input length and width for the area.
	cout << "Enter length (In meters): ";
	cin >> length;
	cout << "Enter width (In meters): ";
	cin >> width;
	area = length * width;
	kanal = area / 505.857;
	cout << "Area in square meters: " << area << endl;
	cout << "Number of kanals: " << kanal << endl;

	return 0;
}



