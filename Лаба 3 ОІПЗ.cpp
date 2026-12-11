#include <iostream>
#include <math.h>
#include <fstream>
using namespace std; 

void CheckValidInput() {
	if (cin.fail()) {
		throw "Incorrect input";
	}
}

int calculate(int x, int n) {
	if (x < 0) {
		        int y = 0;
		        int i = 1;
				while (i <= n - 1) {
					int s = 0;
					int j = 1;
					while (j <= n) {
						s = s + j / (j * j + j);
						j = j + 1;
					}
					y = y + s;
					i = i + 1;
				}
				return y;
		    }
		    else {
		        int s = 0;
		        int i = 1;
		        while (i <= n - 1) {
		            s = s + i;
		            i = i + 1;
		        }
		        int y = x - s;
				return y;
		    }
		    return 0;
}

void numy(int y,int x,int n) {
	if (y < 0) {
		cout << "The value y is less than zero " << endl;
		int p = x * n;
		cout << "The multiple of x and n is: " << p << endl;
	}
	else if (y == 0) {
		cout << "The value y is zero" << endl;
		int p = pow(x, n);
		cout << "The value of x on the power of n is: " << p << endl;
	}
	else {
		cout << "The value y is greater than zero " << endl;
		int p = x - n;
		cout << "The difference between x and n is: " << p << endl;
	}
}

void writey(int y) {
	std::ofstream in("resultOfy.txt");
	in << y;
}
int main() {
	int x, n;
	try {
		cout << "Input x: ";
			cin >> x;
			CheckValidInput();

		cout << "Input n: ";
			cin >> n;
			CheckValidInput();

			int y = calculate(x, n);
			cout << "x = " << x << endl << "n = " << n << endl << "y = " << calculate(x, n) << endl;
			numy(y, x, n);
			writey(y);
			return 0;
	}

	catch (const char* ex) {
		cout << ex << endl;
		return -1;
	}
	catch (...) {
		cout << "Unknown error" << endl;
		return - 2;
	}
}

//int numx(int x) {
//	int x;
//	cout << "Input x: ";
//	cin >> x;
//	CheckValidInput();
//	return x;
//}
//
//int numn(int n) {
//	int n;
//	cout << "Input n";
//	cin >> n;
//	CheckValidInput();
//	return n;
//}










//#include <iostream>
//using namespace std;
//
//int main() {
//    int x, n;
//    cout << "Input x: ";
//    cin >> x;
//    cout << "Input n: ";
//    cin >> n;
//    if (x < 0) {
//        int y = 0;
//        int i = 1;
//        while (i <= n - 1) {
//            int s = 0;
//            int j = 1;
//            while (j <= n) {
//                s = s + j / (j * j + j);
//                j = j + 1;
//            }
//            y = y + s;
//            i = i + 1;
//        }
//        cout << "x = " << x << '\n' << "y = " << y;
//    }
//    else {
//        int s = 0;
//        int i = 1;
//        while (i <= n - 1) {
//            s = s + i;
//            i = i + 1;
//        }
//        int y = x - s;
//        cout << "x = " << x << '\n' << "y = " << y;
//    }
//    return 0;
//}