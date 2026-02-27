#include<iostream>
using namespace std;

struct Activity {
    int start;
    int finish;
};

int main() {
    int n;
    cout << "Enter number of activities: ";
    cin >> n;

    Activity act[n];

    for(int i=0;i<n;i++){
        cout<<"Start time of activity "<<i+1<<" : ";
        cin>>act[i].start;
        cout<<"Finish time of activity "<<i+1<<" : ";
        cin>>act[i].finish;
    }


    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(act[i].finish > act[j].finish){
                Activity temp = act[i];
                act[i] = act[j];
                act[j] = temp;
            }
        }
    }

    cout<<"Selected Activities:\n";

    int count = 1;
    int lastFinish = act[0].finish;
    cout<<"Activity 1\n";

    for(int i=1;i<n;i++){
        if(act[i].start >= lastFinish){
            cout<<"Activity "<<i+1<<"\n";
            count++;
            lastFinish = act[i].finish;
        }
    }

    cout<<"Total selected: "<<count<<endl;
}
