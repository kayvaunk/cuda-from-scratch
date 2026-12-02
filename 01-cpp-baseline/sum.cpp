#include <iostream>

int main(){
	int total = 0;
	for (int i = 1; i <= 1000000; i++){
		total += i;
	}
	std::cout << "Total: " << total << "\n";
	return 0;
}
