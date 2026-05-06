#include <iostream>
#include <bitset>
#include <iomanip>
#include<fstream>

using namespace std;

const int BIT_WIDTH = 16; // 16-bit adder

// Convert integer to 16-bit binary string
string toBinary(int value) {
    return bitset<BIT_WIDTH>(value).to_string();
}

int main() {
    cout << "A (16-bit)"<<setw(30)<<"B(16 - bit)"<<setw(30)<<"A + B(16 - bit)"<<setw(20)<<"Carry - Out"<<setw(20)<<"Result(Decimal)" << endl;
    cout << "--------------------------------------------------------------------------" << endl;
    for (int a = 0; a < 16; ++a) {
        for (int b = 0; b < 16; ++b) {
            int sum = a + b;
            int result = sum & 0xFFFF;  // Mask to 16 bits (keep only the least significant 16 bits)
            int carryOut = (sum >> BIT_WIDTH) & 0x1;  // Extract the carry-out (overflow beyond 16 bits)

            cout << toBinary(a) << "\t"
                << toBinary(b) << "\t"
                << toBinary(result) << "\t"
                << "\t" << carryOut
                << "\t\t" << sum << endl;
        }
    }

    return 0;
}