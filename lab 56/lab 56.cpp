#include<iostream>
#include<climits>
using namespace std;
int main() {
	int arr[5];
	int largestNum = INT_MIN;
	int secLargestNum = INT_MIN; 
	
	for (int i = 0; i < 5; i++) {
		cout << "input 5 element in arr[" << i << "]:"; 
		cin >> arr[i];
	}
	for (int i = 0; i < 5; i++) {
		if (arr[i] > largestNum) {
			secLargestNum = largestNum;
			largestNum = arr[i];
			
		}
	}
	cout << secLargestNum;
}
