#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

int main()
{
    bool toggle = true; // ตัวแปรสำหรับสลับรูป
    int count = 0; // ตัวแปรนับรอบ

    while (true) // สลับ 10 รอบ
    {
        system("CLS"); // ล้างหน้าจอ

        if (toggle)
        {
            // รูปหัวใจ
            cout << "   *****     *****   \n";
            cout << " *******   *******  \n";
            cout << "******************* \n";
            cout << " *****************  \n";
            cout << "  ***************   \n";
            cout << "   *************    \n";
            cout << "    ***********     \n";
            cout << "     *********      \n";
            cout << "      *******       \n";
            cout << "       *****        \n";
            cout << "        ***         \n";
            cout << "         *          \n";
        }
        else
        {
            // รูปดาว
            cout << "        *           \n";
            cout << "       ***          \n";
            cout << "      *****         \n";
            cout << "     *******        \n";
            cout << "    *********       \n";
            cout << "   ***********      \n";
            cout << "  *************     \n";
            cout << "   ***********      \n";
            cout << "    *********       \n";
            cout << "     *******        \n";
            cout << "      *****         \n";
            cout << "       ***          \n";
            cout << "        *           \n";
        }

        toggle = !toggle; // สลับค่า toggle
        count++; // เพิ่มรอบ
        this_thread::sleep_for(chrono::milliseconds(500)); // หน่วงเวลา 500 มิลลิวินาที
    }

    return 0;
}