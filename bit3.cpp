#include <iostream>

using namespace std;

int main()
{
	signed short int s = 69; // 0 to 65535    -32768 to 32767	
	cout << s << endl;
	s = s >> 1; // right shift 
	cout << s << endl;
	s = s << 1; // left shift 
	cout << s << endl;
	
	short int mask = 6;
	
	cout << (s & mask) << endl; // bit and
	cout << (s | mask) << endl; // bit or
	cout << (s ^ mask) << endl; // bit xor
	cout << (~s) << endl; // bit complement/invert

	return 0;
}

