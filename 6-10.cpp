#include <iostream>
#include <cmath>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
using namespace std;
   
   void showMenu() {
     cout<<"Enter an option\n";
     cout<<"1.Calculate the sum\n";
     cout<<"2.Calculate the difference\n";
     cout<<"3.Calculate the product\n";
     cout<<"4.Calculate the quotient\n";
     cout<<"5.Calculate the power\n";
     cout<<"6.Calculate the sine\n";
     cout<<"7.Calculate the cosine\n";
     cout<<"8.Calculate the tangent\n";
     cout<<"9.Calculate the modulus\n";
     cout<<"10.Calculate the square root\n";
     cout<<"11.Exit\n";
   }
  
int main() { 
    int d;
    showMenu();
    do{
      showMenu;
      cin>>d;
      
  
    switch (d){
      case 1: {
        float num1,num2,sum;
        cout<<"Enter the numbers to calculate their sum\n";
        cin>>num1>>num2;
        sum=num1+num2;
        cout<<"Their sum is: "<<sum<<endl;
      break;
    }
    case 2: {
      float num1,num2,diff;
      cout<<"Enter the numbers to calculate their diff\n";
      cin>>num1>>num2;
      diff=num1-num2;
      cout<<"Their diff is: "<<diff<<endl;
      break;
    }
    case 3: {
      float num1,num2,product;
      cout<<"Enter the numbers to calculate their product\n";
      cin>>num1>>num2;
        product=num1*num2;
      cout<<"Their product is: "<<product<<endl;
      break;
      
      }
      case 4: {
      float num1,num2,quotient;
      cout<<"Enter the numbers to calculate their quotient\n";
      cin>>num1>>num2;
      if(num2==0){
        cout<<"undefined\n";
      }
      else{
        quotient=num1/num2;
      cout<<"Their quotient is: "<<quotient<<endl;
        
      }
      
      break;
       }
       case 5: {
             double exponent,base,outcome;
             cout<<"Enter the base and exponent to calculate the power\n";
             cin>>base>>exponent;
             outcome=pow(base, exponent);
             cout<<base<<" raised to the power of "<<exponent<<" is "<<outcome<<endl;
      break;
     }
     case 6: {
          double angle, outcome;
          cout<<"Enter an angle radians to calculate the sine\n";
          cin>>angle;
          outcome=sin(angle);
          cout<<" The sine of "<<angle<<" radians is: "<<outcome<<endl;
       
       break;   
     }
     case 7: {
          double angle, outcome;
          cout<<"Enter an angle radians to calculate the cosine \n";
          cin>>angle;
          outcome=cos(angle);
          cout<<" The cosine of "<<angle<<" radians is: "<<outcome<<endl;
       
       break;  

          }
        case 8: {
          double angle, outcome;
          cout<<"Enter an angle radians to calculate the angle\n";
          cin>>angle;
          outcome=tan(angle);
          cout<<" The tangent of "<<angle<<" radians is: "<<outcome<<endl;
       
       break; 
  }
      case 9: {
          int num1,num2,modulus;
          cout<<"Enter two integers to determine the modulus\n";
          cin>>num1>>num2;
          if(num2==0){
            cout<<"undefined\n";
        }
      else{
        modulus=num1%num2;
        cout<<"Their modulus is: "<<modulus<<endl;
      }
       break; 
  }
  case 10: {
          double number;
          cout << "Enter a number to calculate its square root:\n";
          cin >> number;
          if (number < 0) {
        
          cout << "Error: Square root of a negative number is undefined.\n";
                }
        else {
          double squareRoot = sqrt(number);
          cout << "The square root of " << number << " is: " << squareRoot << endl;
              }
              break;
            }
     case 11: {
                cout << "Exiting...\n";
                break;
            }
            default:
                cout << "Invalid option\n";
        }
    } while (d != 11);

    cout << "Exiting the calculator...\n";
  return 0;
}