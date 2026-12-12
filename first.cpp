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

//WAP to print the the pattern if number 1 to 4 four four times

#include<iostream>

using namespace std;
int main(){
    
    int n=5;
    for (int i=1;i<=n;i++){
        for(int k;k<=n;k++){
            cout<<i<<" ";

        }
        cout<<endl;

    }
    return 0;
}

