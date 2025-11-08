#include<iostream> 
using namespace std;  
int main() {   
    int num_1, num_2, num_3;     
    cout<<"Digite el 1er. valor numerico: ";     
    cin>>num_1;     
    cout<<"Digite el 2do. valor numerico: ";     
    cin>>num_2;     cout<<"Digite el 3er. valor numerico: ";     
    cin>>num_3;     
    if ((num_1>num_2) && (num_1>num_3)){         
        cout<<"El valor numerico maximo es: "<<num_1;     
    }  
    else if ((num_2>num_1) && (num_2>num_3)){         
        cout<<" El valor numerico maximo es: "<<num_2;     
    }     
    else{         
        cout<<" El valor numerico maximo es: "<<num_3;     
    }     
    return 0; 
}
