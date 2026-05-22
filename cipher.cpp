#include <iostream>
using namespace std;
#include <string>
int main()
{
    string arr, code = "KEY";
    int n, arr_int[100], arr_bool[100];
    bool flag;
    cout << "Choose type ->";
    cin >> flag;
    cout << endl;
    if(flag){
        cout << "Enter message to crypt ->";
        cin.clear();
        cin.ignore();
        getline(cin, arr);
        cout << endl;
        int j = 0;
        cout << "Crypted message ->";
        for(int i = 0; i < arr.size(); i++){
            arr_int[i] = int(arr[i]) + int(code[j]);
            cout << arr_int[i] << ' ';
            j++;
            if(j == code.size()){
                j = 0;
            }
        }
    }
    
    if(!flag){
        cout << "Enter letter number ->";
        cin >> n;
        cout << endl;
        int j = 0;
        cout << "Enter code to Encrypt ->";
        for(int i = 0; i < n; i++){
            cin >> arr_int[i];
            arr += char(int(arr_int[i]) - int(code[j]));
            j++;
            if(j == code.size()){
                j = 0;
            }
        }
        cout << endl;
        cout<< "Encrypted message ->" << arr;
    }
    return 0;
}