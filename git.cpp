#include <iostream>
using namespace std;

int main(){
	int size;
	cout << "Masukkan ukuran array: ";
	cin >> size;
	int arr[size];
	for(int i = 0; i < size; i++){
		cin >> arr[i]; 
	}
	for(int i = 0;i < size; i++){
		if(i == 0) cout << "[";
		cout << arr[i];
		if(i == size - 1) {
		cout << "]" << endl;
		break;
		}
		cout << ", ";
	}
	cout << "Program Finished !!!" << endl;
	return 0;
}
