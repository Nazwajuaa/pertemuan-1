#include <iostream>
using namespace std;

int stack[5]; // array untuk stack
int top = -1; // posisi atas stack

int main(){
	top++;
	stack[top] = 10;
	
	cout << "Isi stack setelah push:" << endl;
	for (int i = top; i > 0; i--) {
		cout << stack[i] << endl;
	}
	
	// POP
	cout << "Data yang keluar: ' << stack[top] << endl;
	top--;
	
	cout << "Isi stack setelah pop:" << endl;
	for(int i = top; i >= 0; i--) {
		cout << stack[i] << endl;
	}
	
	cin.get();
}