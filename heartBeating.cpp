#include <iostream>
#include<random>
#include<windows.h>
using namespace std;

void color(int n){
    SetConsoleTextAttribute(
        GetStdHandle(STD_OUTPUT_HANDLE),
        n
    );
}


void smallHeart(){
    
    cout << " **   ** \n";
    cout << "*********\n";
    cout << " ********\n";
    cout << "  ****** \n";
    cout << "   ****  \n";
    cout << "    **   \n";

}


void largeHeart(){
    
    cout << "   ***       ***   \n";
    cout << " ******     ****** \n";
    cout << "*********   *********\n";
    cout << " ******************* \n";
    cout << "  *****************  \n";
    cout << "   ***************   \n";
    cout << "    *************    \n";
    cout << "      *********      \n";
    cout << "        *****        \n";
    cout << "          *          \n";
}
int main() {
    while(1){
        system("cls");
        random_device rd;    
        mt19937 gen(rd());     

        uniform_int_distribution<> dist(1, 15);
        int x = dist(gen);
        color(x);
        smallHeart();
        Sleep(300);
        
        system("cls");
        int y = dist(gen);
        color(y);
        largeHeart();
        Sleep(300);
    }

    

    return 0;
}