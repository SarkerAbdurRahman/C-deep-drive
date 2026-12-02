#include <iostream>
using namespace std;

int main(){
    int map[3][3];
    int maxValue;
    int maxRow=0,maxCol=0;

    cout << "Enter heights for the 3x3 map:" << endl;

for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin >> map[i][j];
        }
    }

    cout<<endl;

cout<<"Heights entered for the 3x3 map is:"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<map[i][j]<<"   ";
        }
        cout << endl;
    }
maxValue = map[0][0];
for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(map[i][j]>maxValue){
                maxValue=map[i][j];
                maxRow=i;
                maxCol=j;
            }
        }
    }
cout << endl;
cout << "The Highest Peak is "<<maxValue<<" at Row "<< maxRow<<", Column "<<maxCol<<endl;

return 0;
}
