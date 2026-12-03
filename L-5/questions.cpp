#include <iostream>
using namespace std;

class questions{

    public:
    void q3(){
        
    for(int i = 0; i<=15 ; i+=2){
        cout<<i<<" ";
        if(i&1){
            continue;
        }
        i++;
    
}
    }

    void q4(){
        for(int i = 0; i<5; i++){
            for(int j=i; j<=5; j++){
                cout<<i<<" "<<j<<endl;
            }
        }
    }

    void q5(){
        for (int i = 0; i < 5; i++)
        {
            for(int j = i; j<=5; j++){
                if (i+j == 5){
                    break;
                }
                cout<<i<<" "<<j <<endl;
            }
        }
        
    }
};

int main() {
    questions s1;
    s1.q5();
    return 0;
    };
