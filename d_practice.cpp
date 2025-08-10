#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;

class Hero
{
   private:
   //properties
   int health;

   public:
   char * name;
   char level;
   static int timeToComplete;
   Hero(){
      cout << "Default constructor called" << endl;
      name = new char[100];
   }

   //parameterized const
   Hero(int health){
      (*this).health  = health;
   }

   Hero(int health, char level){
      // cout << "this->" << this << endl;
      (*this).health  = health;
      this->level= level;
   }

   //copy cons
   Hero(Hero &temp){

      char *ch = new char[strlen(temp.name) +1];
      strcpy(ch, temp.name);
      this->name = ch;
       
      cout << "Copy cons called" << endl;
        this->health = temp.health;
        this->level = temp.level;
      }

   void print(){
      cout << endl;
      cout << "[Name:" << this->name<< ",";
      cout << "health :" << this->health  << ",";
       cout <<  "level:" << this->level << "]";
       cout << endl;
   }  
   int getHealth(){
      return health;
   }

   char getLevel(){
      return level;
   }

   void setHealth(int h){
      health = h;
   }

   void setLevel(char ch){
      level = ch;
   }
   static int random(){
          return  timeToComplete;
   }
   void  setName(char name[]){
      strcpy(this->name, name);
   }

   //Destructor
   ~Hero(){
      cout << "Destructor called " << endl;
   }
};

int Hero :: timeToComplete = 5;

  int main()
 {
   //  cout << Hero::timeToComplete << endl;

   cout << Hero::timeToComplete << endl;
   cout << Hero::random() << endl;


   //  Hero a;

   //  cout << a.timeToComplete << endl;

   //  Hero b;
   //  b.timeToComplete = 10;
   //  cout << a.timeToComplete << endl;
   //  cout << b.timeToComplete << endl;


   
   //  //static
   //  Hero a;
    
    
   //  //Dynamic
   //  Hero *b = new Hero();
   //  delete b;
   

    



















   /*
      Hero hero1;
      hero1.setHealth(12);
      hero1.setLevel('D');
      char name[7] = "Babbar";
      hero1.setName(name);

      // hero1.print();

    //use default copy constructor

     Hero hero2(hero1);
   //   hero2.print();

     hero1.name[0] = 'G';
     hero1.print();
     hero2.print();

    hero1 = hero2;

     hero1.print();
     hero2.print();


 */






   //  Hero suresh(70, 'C');
   //  suresh.print();
   // Hero r(suresh);
   // r.print();



 






//      Hero ramesh(10);
//    //   cout << "Address  of ramesh" << &ramesh << endl;

// //dynamically
//     Hero *h = new Hero(11);
//     h->print();

//     Hero temp(22, 'B');
//     temp.print();
    


     
 
 
 
 
 
 
 
 
 
 
 
 
 
      /*
    //static
    Hero a;
    a.setHealth(80);
    a.setLevel('D');
    cout << "level is " << a.level << endl;
    cout << "Health is  " << a.getHealth() << endl;

    //dynamic
    Hero *b = new Hero;
    b->setHealth(70);
    b->setLevel('A');
    cout << "level is " << (*b).level << endl;
    cout << "Health is  " << (*b).getHealth() << endl;

    cout << "level is " << b->level << endl;
    cout << "Health is  " << b -> getHealth() << endl;

    */




//    Hero ramesh;
//    cout << "ramesh health is :" << ramesh.getHealth() << endl;
// // setter
// ramesh.setHealth(30);
//    ramesh.level = 'A';
//    cout << "Size:" << sizeof(ramesh) << endl;

//    cout << "health is :" << ramesh.getHealth() << endl;
//    cout << "level is :" << ramesh.level << endl;

//    ramesh.print();
   
   
   return 0;
 }