#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){

     string name;
        int score;

    ofstream outfile("student_scores.txt");
    for (int i=0; i < 5; i++){
       
 cout <<"name: "<< endl;
 cin>> name;
 cout <<"score: "<<endl;
cin>> score;
 outfile <<name << " "<< score<< endl;

    }
    outfile.close();

    ifstream infile("student_scores.txt");
    while (infile >> name >> score){

        cout<< "name: "<< name <<" score: "<<score<< endl;
    }
    infile.close();


    return 0;
    

}