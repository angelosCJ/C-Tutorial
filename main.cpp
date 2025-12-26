#include <iostream>
using namespace std;

int countCharacter(char character, string characters){
    int counter = 0;
    for (int i = 0; i <characters.length() ; i++) {
        if (characters[i] == character){
            counter ++;
        }
    }
    return counter;
}

int main(){
    cout<<"Number of characters = "<<countCharacter('a',"nkjhjhahakjkjakjakjakjahahahdkhdakhakhd")<<endl;
    return 0;
}

