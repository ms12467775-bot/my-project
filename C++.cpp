
#include<iostream>
using namespace std;
int Zero(int Numbers[10]){
    short countof0=0;
    for(int i=0;i<10;i++){
    if(Numbers[i]==0){
        countof0++;
    }
}
    return countof0;
}
int PositiveNumber(int Numbers[10]){
    short countofpos=0;
    for(int i=0;i<10;i++){
    if(Numbers[i]>0){
countofpos++;
    }
}
return countofpos;
}
int NegativeNumber(int Numbers[10]){
    short countofneg=0;
    for(int i =0;i<10;i++){
    if(Numbers[i]<0){
        countofneg++;
    }
}
    return countofneg;
}
int SumofNumbers(int Numbers[10]){
    int Sum=0;
    for(int i=0;i<10;i++){
Sum+=Numbers[i];
    }
    return Sum;
}
int MaxNumber(int Numbers[10]){
int maxnumber=Numbers[0];
for(int i=0;i<10;i++){
    if(maxnumber<Numbers[i]){
maxnumber=Numbers[i];

    }
}
        return maxnumber;
}
int MinNumber(int Numbers[10]){
    
    int minnumber=Numbers[0];
    for(int i=0;i<10;i++){
        if(minnumber>Numbers[i]){
        minnumber = Numbers[i];
        }
    }
    return minnumber;
}

    

int main(){
int Numbers[10];
    cout << "Pleas Enter The Numbers \n";
    for(int i=0;i<10;i++){
cin>>Numbers[i];
    }
    cout<< "The Output :\n";
    cout << "Positive Number :"<<PositiveNumber(Numbers)<<endl;
    cout <<" Negative Number :"<<NegativeNumber(Numbers)<<endl;
    cout<< "Zero:"<<Zero(Numbers)<<endl;
    cout<<"Sum:"<<SumofNumbers(Numbers)<<endl;
    cout<<"MaxiNumber:"<<MaxNumber(Numbers)<<endl;
    cout<<"MiniNumber:"<<MinNumber(Numbers)<<endl;
}