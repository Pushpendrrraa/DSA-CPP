#include<iostream>
#include<math.h>
using namespace std;

int main(){
    int n;
    cin>>n;

    int i = 0;
    int ans = 0;
    int power = 1;

    while (n != 0){
        int digit = n % 10 ;

        if ( digit == 1){ 
            ans = ans + power;
        }

        n = n/10;
        i++;
        power *= 2;
    }

    cout<<ans << endl;
}
