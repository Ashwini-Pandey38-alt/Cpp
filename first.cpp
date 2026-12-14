// //WAP to print the value from 1 to n

// #include<iostream>

// using namespace std;

// int main(){
//     int n;
//     cout<<"enter the value==";
//     cin>>n;
//     int i;
//     i=1;
//     for(i;i<=n;i++){
//         cout<<i;
//     }
//     cout<<endl;
//     return 0;

// }
 
// ////WAP to print the sum of the n number of the natural no.
// #include<iostream>

// using namespace std;

// int main(){
//     int n;
//     cout<<"enter the value==";
//     cin>>n;
//     int sum=0;

//     int i;
//     i=1;
//     for(i;i<=n;i++){
//         sum=sum+i;
//     }
//     cout<<sum<<endl;
//     return 0;

// }

// //USE THIS TO RUN THE CODE IN TERMINAL(g++ first.cpp -o first.exe .\first.exe)

// //WAP to print the the pattern if number 1 to 4 four four times

// #include<iostream>

// using namespace std;
// int main(){

    
    
//     for(int i=1;i<=4;i++){
//         for(int k=1;k<=4;k++){
//             cout<<k<<" ";

//         }
//         cout<<endl;

//     }
//     return 0;
// }


// // creating the half pyramid
// #include<iostream>

// using namespace std;

// int main(){
//     for(int i=1;i<=4;i++){
//         for(int k=1;k<=i;k++){
//             cout<<"*"<<" ";

//         }
//         cout<<endl;
//     }
//     return 0 ;

// }


// #include<iostream>

// using namespace std;

// int main(){
//     int n;
//     cout<<"enter the value";
//     cin>>n;
//     for (int i=1;i<=n;i++){
//         for(int k=1;k<=(n-i+1);k++){
//            cout<<'*'<<" ";

//         }
//         cout<<endl;
//     }
//     return 0 ;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter the value===";
//     cin>>n;
    
//     for (int i=1;i<=n;i++){
//         for(int k=1;k<=i;k++){
//             if ((i + k) % 2 == 0) {

//                 cout << 1;
//             } else {
//                 cout << 0;
//             }
//         }
//         cout<<endl;
            
            
//     }
    
// }


// Print the RhombusPattern.(first pattern i have done in my own)
#include<iostream>
using namespace std;
int main(){
    int n=5;
    for (int i=1;i<=n;i++){
        for(int k=1;k<=(n-i);k++){
            cout<<" ";

        }
         for(int k=1;k<=n;k++){
            cout<<"*";

        }
        cout<<endl;
    }
}