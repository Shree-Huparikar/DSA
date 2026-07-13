#include<iostream>
#include<stdlib.h>
#include<string.h>

using namespace std;

struct node{
     string data;
     node *next;
     node *down;
     int flag;
};

class GLL{
         node *head=NULL,*t1=NULL,*t2=NULL;
         string ch;
         public:
         node *create();
         void  insertb(); 
         void  insertc();
         void  inserts();
         void  insertss();
         void  displayb();
};

node *GLL::create(){
       node *p=new(struct node);
       cout<<"Enter The NAme :";
       cin>>p->data;
       p->next=NULL;
       p->down=NULL;
       p->flag=0;
}

void GLL::insertb(){
       if(head!=NULL){
           cout<<"BOOK ALREADY EXIST";
       }
       else{
           t1=create(); 
           head=t1;
       }  
 }

void GLL::insertc(){
       if(head==NULL){
           cout<<"BOOK NOT EXIST";
       }
       else{
            cout<<"Enter number of chapters you wanna insert:";
            int n;
            cin>>n;
            for(int i=0;i<n;i++){
            t1=create();
            if(head->flag==0) { head->flag=1;head->down=t1;}
            else{
                t2=head;
                t2=t2->down;
                while(t2->next!=NULL){t2=t2->next;}
                t2->next=t1;
                
              }
}
         }

}

void GLL::inserts(){
      if(head==NULL){
           cout<<"BOOK NOT EXIST";
       }
      else{
           if(head->flag==0){cout<<"CHAPTER DONT EXIST";}
           else{
               cout<<"Enter on which chapter you wanna insert section:";
               cin>>ch;
               cout<<"Enter how many section you wanna insert:";
               int n;
               cin>>n;
               for(int i=0;i<n;i++){
               t2=head;
               t2=t2->down;
               t1=create();
               while(t2->data!=ch && t2->next!=NULL ){t2=t2->next;}
               if(t2->flag==0){t2->flag=1;t2->down=t1;}
               else{
                   t2=t2->down;
                   while(t2->next!=NULL){t2=t2->next;}
                   t2->next=t1;
                }
         }
       }
}

}


void GLL::insertss(){
         if(head==NULL){
           cout<<"BOOK NOT EXIST";
         }
         else{
               if(head->flag==0){cout<<"CHAPTER DONT EXIST";}
           else{
                cout<<"Enter on which section you wanna insert subsection:";
                cin>>ch;
                cout<<"Enter how many subsection you wanna insert:";
                int n;
                cin>>n;
                for(int i=0;i<n;i++){
                    t1=create();
                    t2=head;
                    t2=t2->down;
                    while(t2->flag!=1){t2=t2->next;}
                    t2=t2->down;
                    while(t2->data!=ch && t2->next!=NULL){t2=t2->next;}
                    if(t2->flag==0){t2->flag=1;t2->down=t1;}
                    else{
                     t2=t2->down;
                     while(t2->next!=NULL){t2=t2->next;}
                     t2->next=t1;
                }   
                }
           }

         }
     
 
}

void GLL::displayb(){
              cout<<"BOOK NAME IS:"<<head->data<<endl;
              cout<<head->data<<" Contain chapters as:";
              t2=head;
              t2=t2->down;
              while(t2!=NULL){cout<<t2->data<<" ";t2=t2->next;}
              cout<<"\n";
              t2=head;
              t2=t2->down;
              while(t2->flag!=1 && t2!=NULL){t2=t2->next;}
              cout<<t2->data<<" contains sections as:";
              t2=t2->down;
              while(t2!=NULL){cout<<t2->data<<" ";t2=t2->next;}
              cout<<"\n";
              t2=head;
              t2=t2->down;
              while(t2->flag!=1 && t2!=NULL){t2=t2->next;}
              t2=t2->down;
              while(t2->flag!=1 && t2!=NULL){t2=t2->next;}
              cout<<t2->data<<" contains subsections as:";
              t2=t2->down;
              while(t2!=NULL){cout<<t2->data<<" ";t2=t2->next;}
}

int main(){
          GLL g;
          int n;
          while(1){
          cout<<"\n1.insertb:";
          cout<<"\n2.insertc";
          cout<<"\n3.inserts";
          cout<<"\n4.insertss";
          cout<<"\n5.displayb"; 
          cout<<"\n6.EXIT";
          cout<<"\nEnter choice:";
          cin>>n;
          switch(n) {
                 case 1:
                          g.insertb();
                           break;
                 case 2:
                          g.insertc();
                            break;
                 case 3:  
                          g.inserts();
                            break;
                 case 4:
                          g.insertss();
                             break;
                 case 5:
                          g.displayb();
                             break;
                 case 6:
                          exit(0);
    
  } 
}

}