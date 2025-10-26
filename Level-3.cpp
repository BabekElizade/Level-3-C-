#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){

// 1

    for(int i = 1; i <= 10; i++){
        cout << i << endl;
    }

// 2

    for(int a = 2; a <= 100; a=a+2){
        cout << a << endl;
}

// 3 

    int sum = 0;
    for(int b = 1; b <= 100; b++){
        sum = sum + b;
    }
    cout << sum << endl;

// 4

    int Userİnput;
    cin >> Userİnput;
    int c = 1;
    for(int count = 1; count <= Userİnput; count++){
        c = c * count;
    }

// 5

   int UserInput;
    cin >> UserInput;
    int summa = 0;
    while(true){
        if(UserInput % 10 != 0){
           int n = UserInput % 10;
           UserInput = UserInput / 10;
           summa = summa + n;
    }
    
    else{
        cout << summa << endl;
        break;
    }
    
    }

// 6

    int UserInput;
    int summa = 0;
    cin >> UserInput;
    for(int i = 1; i <= UserInput; i++){
        summa = summa + i;
    }
    cout << summa << endl;

// 7
    int UserInput;
    int summa;
    cin >> UserInput;
    while(UserInput != 0){
        summa = summa + UserInput;
        cin >> UserInput;
    }
    cout << summa << endl;

// 8

    // Üsul 1:

    int a;
    cin >> a;
    string b = to_string(a); 
    reverse(b.begin(), b.end());
    cout << b;

    // Üsul 2:

    int a;
    cin >> a;
    int c = 0;
    while(a % 10 != 0){
        int n = a % 10;
        c = 10*c + n;
    }
        cout << c << endl;

// 9

    int UserInput;
    cin >> UserInput;
    int i = 1;
    int count = 0;
    if(UserInput == 1){
        cout << "Hec biri" << endl;
    }
    while(UserInput % i != 0 && UserInput != 1){
        count++;
        i++;
    }
    if(count == 2){
        cout << "Sadedir" << endl;
    }else{
        cout << "Murekkebdir" << endl;
    }

// 10

    int N;
    cin >> N;
    int a = 1;
    int d = 1;
    int k = 0;
    while(a != N){
        int d = a;
        int a = d + a;
        cout << d << ' ' << a;
    }

// 11
    for(int a = 1; a <= 10; a++){
        for(int b = 1; b <= 10; b++){
            cout << a*b;
        }
    }

// 12
int UserInput;
int a = 1;
while(a != UserInput){
    if(UserInput % a == 0){
        cout << a;
        a++;
    }
}

// 13

    int a;
    cin >> a;
    int c = 0;
    while(a % 10 != 0){
        int n = a % 10;
        c = 10*c + n;
    }
    if(c == a){
        cout << "palindromdur";
    }

// 14
    int a = 1;
    while(a <= 100){
        if(a % 21 == 0){
            cout << a;
            a++;
        }else{
            a++;
        }
    }

// 15
    int N;
    int UserInput;
    int summa = 0;
    cin >> N;
    int count = 1;
    while(count <= N){
        cin >> UserInput;
        summa = summa + UserInput;
    }
    cout << summa << endl;
}
    