#include <iostream>

using namespace std;

bool maganhangzo(int c){
return c=='a'|| c=='e'|| c=='e' || c=='i' || c=='o' || c=='u';
}

int main()
{

string szo, t;
getline(cin, szo);

for(int i=0; i<szo.length(); i++){
    if(szo[i]=='p' && maganhangzo(szo[i+1])){
        i+=1;
    }else{
    t+=szo[i];}
}

cout<<t;

    return 0;
}
