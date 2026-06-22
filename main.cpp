#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;

struct student{

    string id;
    string name;
    int score;

};

template<class T>
T getmax(T a,T b){

    return (a>b)?a:b;

}

template<class T>
T getmin(T a,T b){

    return (a<b)?a:b;

}

void addstudent(vector<student>& student1){

student s;

cout<<"Enter id="<<endl;
cin>>s.id;

for(auto st:student1){

    if(st.id==s.id){

        cout<<"ID already exist"<<endl;
        return ;

    }

}

cout<<"Enter name="<<endl;
cin>>s.name;

cout<<"Enter score="<<endl;
cin>>s.score;

student1.push_back(s);

cout<<"add successfully"<<endl;

};

void liststudent(vector<student>& student2){

if(student2.empty()){

    cout<<"no date";
    return ;
    
}

cout<<"\n---------------------------------\n";

for(auto s:student2){

    cout<<"id="<<s.id<<endl;
    cout<<"name="<<s.name<<endl;
    cout<<"score="<<s.score<<endl;
    cout<<"-------------------------------\n"<<endl;

}

}

void sortstudent(vector<student>& student3){

sort(student3.begin(),student3.end(),[](const student &a,const student &b){

    return a.score>b.score;

});

cout<<"sort successfully"<<endl;

}

void searchstudent(vector<student>& student4){

string id;

cout<<"Enter id="<<endl;
cin>>id;

for(auto s:student4){

    if(s.id==id){

        cout<<"id="<<s.id<<endl;
        cout<<"name="<<s.name<<endl;
        cout<<"score="<<s.score<<endl;
        return ;

    }

}

cout<<"student not found"<<endl;

}

void statistic(vector<student>& student5){

    if(student5.empty()){

        cout<<"not data"<<endl;
        return ;

    }

int total=0;
int maxscore=student5[0].score;
int minscore=student5[0].score;
int pass=0;
int fail=0;

    for(auto s:student5){

        total+=s.score;
        maxscore=getmax(maxscore,s.score);
        minscore=getmin(minscore,s.score);
        if(s.score>=60){
            pass++;
        }
        else{
            fail++;
        }

    }

double average=(double)total/student5.size();

cout<<"--Output--"<<endl;

cout<<"average="<<average<<endl;
cout<<"max="<<maxscore<<endl;
cout<<"min="<<minscore<<endl;
cout<<"pass="<<pass<<endl;
cout<<"fail="<<fail<<endl;

}

int main(){

vector<student> student99;

int choice;

do{

cout<<"--student data--"<<endl;

cout<<"1.Add student\n";
cout<<"2.List all students\n";
cout<<"3.Sort by score\n";
cout<<"4.Search by id\n";
cout<<"5.Show statistics\n";
cout<<"0.Exit\n";
cout<<"Choose : ";
cin>>choice;

switch(choice){

case 1:
addstudent(student99);
break;

case 2:
liststudent(student99);
break;

case 3:
sortstudent(student99);
break;

case 4:
searchstudent(student99);
break;

case 5:
statistic(student99);
break;

case 0:
cout<<"END"<<endl;

default:
cout<<"Wrong input!\n";

}

}
while(choice!=0);



    return 0;
}
