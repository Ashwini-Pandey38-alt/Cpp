//WAP to print the value from 1 to n

#include<iostream>

using namespace std;

int main(){
    int n;
    cout<<"enter the value==";
    cin>>n;
    int i;
    i=1;
    for(i;i<=n;i++){
        cout<<i;
    }
    cout<<endl;
    return 0;

}
 
////WAP to print the sum of the n number of the natural no.
#include<iostream>

using namespace std;

int main(){
    int n;
    cout<<"enter the value==";
    cin>>n;
    int sum=0;

    int i;
    i=1;
    for(i;i<=n;i++){
        sum=sum+i;
    }
    cout<<sum<<endl;
    return 0;

}

//USE THIS TO RUN THE CODE IN TERMINAL(g++ first.cpp -o first.exe .\first.exe)