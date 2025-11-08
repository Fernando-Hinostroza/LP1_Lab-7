#include <iostream> 
using namespace std;  int main() {     
    int num_1;     
    do{         
        cout<<"Digite un valor numerico entre [1-10]:  ";         
        cin>>num_1;     
    }
    while(num_1<1||num_1>10);     
    for (int conteo=1;conteo<=10;conteo++)     
    {         
        cout<<num_1<<" * "<<conteo<<" = "<<num_1*conteo<<endl;     
    }     
    return 0; 
} 
