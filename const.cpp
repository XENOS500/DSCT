//constant is a keyword on applyin which value once initialized cannot be changed 
// syntax:
// const data_type  = " value"
// #include <bits/stdc++.h>
// using namespace std;
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     const string  name ="Ayush";
//     cout<<name;
   
// }
//program to print of area of circle using const keyword
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    const float pi =3.14;
    int rad;
    cin>>rad;
    cout<<"area of circle is "<<(pi*rad*rad)<<endl;
}