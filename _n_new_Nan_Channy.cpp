/*
  Simple Nan Channy Program
  Deals with Simple Menu with Custom channy and Nan Price
*/

#include<iostream>
using namespace std;
int main(){
  int nan = 30 , channy = 100, n , c, t , d , p , channyc , ch , bottle_1 = 150 , bottle_2 = 370 ;
  //deals 1 2 3 4
  // 1-> 2 nan custom channy(30) , 2-> 4 nan custom channy(150) 3->  6 nan custom channy(280) 1.5 liter bottle (180) 4-> 8 nan custom channy (340) 2.5liter bottle (370)
  // 1 packet 100 custom
  cout<<"\t\t\t Nan Channy Program"<<endl;
  cout<<"\t\t\t Choice 1 Start with Deals \n \t\tChoice 2 Start with Simple Nan Channy with Custom"<<endl;
  cout<<"Want to add your choice"<<endl;
  cin>>ch;

  switch(ch){
case 2:
    cout<<"Channy with nan"<<endl;

    break;
case 1:
    cout<<"Enter your deal number"<<endl;
    cin>>d;
     if(d==1 || d ==2 || d==3 || d==4){
      cout<<"Add your  amount your channay packets"<<endl;
    cin>>channyc;//70
     }else if(d>4){
default:
   cout<<"Invalid Deal Number !" <<endl;
     }

  }


 if(ch==2){
   cout<<"Enter Channy Packet"<<endl;
   cin>>c; //2
     cout<<"Enter nan Quantity"<<endl;
  cin>>n;
   t = c*channy + n*nan;
   cout<< "Channy and Nan Simple = " << t <<" Rs\- " << endl;
 }else if(ch==1 && d == 1){
      t =  2*nan +  channyc;
      cout<<"deal 1 = " << t <<" Rs\- " <<"\n " << channyc <<" Rs channy with 2 Nan "<<endl;
  }else if(ch == 1 && d == 2){
     t =  4*nan +  channyc;
      cout<< "deal 2 = " << t <<" Rs\- "  <<"\n " << channyc <<" Rs channy with 4 Nan "<<endl;
  }else if(ch == 1 && d==3){
     t =  6*nan +  channyc + bottle_1;
     cout<< "deal 3 = " <<  t <<" Rs\- " <<"\n " << channyc <<" Rs channy with 6 Nan and 1.5 litter bottle "<<endl;
  }else if(ch== 1 && d ==4 ){
      t =  8*nan +  channyc + bottle_2;
      cout<< "deal 4 = " <<  t <<" Rs\- " << "\n " << channyc <<" Rs channy with 8 Nan and 2.5 litter bottle "<<endl;
  }
}

