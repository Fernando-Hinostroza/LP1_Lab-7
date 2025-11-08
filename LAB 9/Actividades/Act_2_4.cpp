#include <iostream> 
using namespace std; 
int main() {     
    int num_1;     
    cout<<"Digite un valor numerico:  ";     
    cin>>num_1;     
    if (num_1 % 5 ==0){         
        cout<<"El valor: "<<num_1<<" es multiplo de 5"<<endl;     
    }     
    else{         
        cout<<"El valor: "<<num_1<<" no es multiplo de 5"<<endl;    
    }     
    return 0; 
}
