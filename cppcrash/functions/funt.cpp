#include<iostream>
#include<cmath>
using namespace std;

// void printCounting(){
//  for(int i=0; i<=5; i++){
//         cout<< i << endl;
//     }

// }

// int sum(int a , int b){
//     int totalSum = a +b;
//     return totalSum;
// }

// void printMyName(){
//     cout<< "babbar"<<endl;
// }


int getMultiplication(int x , int y, int z){
    int result = x*y*z;
    return result;
}

void printNametenTimes(){
    for(int i=1; i<=10; i++){
        cout<< "babbat"<< endl;
    }
}

void printMultiples(int num){
    for(int i=1; i<=10; i++){
        cout<< num*i << endl;
    }
    
}

int convertIntoCelcius(int far){
    int celcius = (far-32)*5/9;
    return celcius;
}

char convertIntoUpperCase(char ch){
    char answer = ch-'a'+'A';
    return answer;
}


//1.printCount from 1 to 100
int printCounting( ){
    for(int i=1; i<=100; i++){
        cout<< i << endl;
    }
}

//2.print simple interest
float simpleInterest(int p , int r, int t){
    return (p*r*t)/100;
}

//3.print prime number from 1 to 100

void printprime(){
    for(int i=2; i<=100; i++){
        bool isprime = true;

        for(int j=2; j*j<=i; j++){
            if(i% j == 0){
                isprime = false;
                break;
            }
        }
        if(isprime){
            cout<< i << endl;
        }
    }
}
//4.eligible for voting or not
void checkVotingEligibility(int age){
    if(age>=18){
        cout<< "eligible for voting" << endl;
    }else{
        cout<<"not eligible for voting"<< endl;
    }
}

//5.sip calculator 

double calculateSIP(double monthlyInvestment, double annualRate, int timeInYears) {
    double r = annualRate / 12 / 100;   // monthly interest rate
    int n = timeInYears * 12;           // total months

    double maturityAmount = monthlyInvestment * 
                            ((pow(1 + r, n) - 1) / r) * 
                            (1 + r);

    return maturityAmount;
}


int main(){
// printCounting();

// float p,r,t;
// cout<< "enter the value of p:";
// cin>>p;

// cout<< "enter the value of r:";
// cin>>r;

// cout<< "enter the value of t:";
// cin>>t;

// float result = simpleInterest(p,r,t);
// cout<< result << endl;

// printprime();


// int age;
// cout<< "enter your age:" << endl;
// cin>>age;

// checkVotingEligibility(age);


  double investment, rate;
    int years;

    cout << "Enter Monthly Investment: ";
    cin >> investment;

    cout << "Enter Annual Interest Rate (%): ";
    cin >> rate;

    cout << "Enter Time (years): ";
    cin >> years;

    double result = calculateSIP(investment, rate, years);

    cout << "Maturity Amount = " << result << endl;
     

//function call
// int multiplicationAnswer =  getMultiplication(5,4,3);
// cout<< multiplicationAnswer << endl;


// printNametenTimes();

// int m= 5;
// printMultiples(m);

// int far = 32;
// int ans = convertIntoCelcius(far);
// cout<< "IN celcius:" << ans << endl;


// char result = convertIntoUpperCase('k');
// cout<< result << endl;



//   int ans = sum(5,10);
//   cout<< ans << endl;

//function call
// printMyName();

   
//    printCounting();
//    cout<< "babbar"<< endl;
   
//    printCounting();

//    int a;
//    cin>> a;
//    cout<< a << endl;

//    printCounting();



    return 0;
}