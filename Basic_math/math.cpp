#include<bits\stdc++.h>

using namespace std;

/*void printDigit(int n){
    int count = 0;
    int lastDigit;
    while (n>0)
    {
        lastDigit = n % 10;
        count++;
        n = n/10;
    }
    cout<<count<<endl;
    
}*/
void printDigit(int n){
    int count = (int)(log10(n)+1);
    cout<<count<<endl;
}
void revNumber(int n){
    int ld,rev=0;
    while (n>0)
    {
        ld = n % 10;
        rev = rev*10 + ld ;
        n = n/10;
    }
        cout<<rev<<endl;
}
void pallindrome(int n){
     
    int ld,rev=0,temp=n;
     while(n>0){
        ld = n % 10;
        rev = rev * 10 + ld ;
        n = n/10;
     }
     if(temp == rev){
        cout<<"Reverse form is : " <<rev <<endl<< "Yes, it is pallindrome"<<endl;
     }
     else{
         cout<<"Reverse form is : " <<rev <<endl<< "No, it is not pallindrome"<<endl;
     }
}
void armstrongNumber(int n){
      int temp = n;
      int ld,sum=0;

      while(n>0){
               ld = n % 10;
               sum = sum + (ld*ld*ld);
               n = n / 10;
      }
       cout<<"Sum of cube of all digit is : "<<sum<<endl;
       if(temp == sum){
        cout<<"Yes, it is armstrong number"<<endl;
       }
       else{
          cout<<"No, it is not armstrong number"<<endl;
       }

}

int main(){
    int n;
    cin>>n;
    armstrongNumber(n);
}