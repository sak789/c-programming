 #include<iostream>
 using namespace std;
 int main(){
    double num1,num2;
    char oper;
   cout<<"Enter the first number:";
        cin>>num1;
     cout<<"Enter an operator(+,-,*,/):";
    cin>>oper;
    cout<<"Enter the second number:";
    cin>>num2;
    switch(oper){
        case'+':
       cout<<"result:"<<num1+num2<<endl;
        break;
        case'-':
        cout<<"result:"<<num1-num2<<endl;
        break;
        case'*':
        cout<<"result:"<<num1*num2<<endl;
        break;
        case'/':
        if(num2!=0){
        cout<<"result:"<<num1/num2<<endl;
    }else{
    cout<<"error->division by zero."<<endl;
    }
    break;
    default:
    cout<<"Invalid operator."<<endl;
    break;
    }
    return 0;
    }