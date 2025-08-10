#include<iostream>
#include<cstring>
// #include "Hero.cpp"
using namespace std;

//dynamic ->     && static .
class Hero{

     //Properties
     private:
     int health;   // private hoy to te get/set method vade manipulate kari shakay
     
     public:
     char *name;
     char level;
     static int timeToComplete;  //not belongs to Object , but Belongs to Class So, don't make need Object  && initialize out of class 
     
     //Default Constructor
     Hero(){
      cout << "Default Constructor Call" << endl;
      name = new char[100];
     }
            
     //Parameterised Constructor   - this keyword pointer ->
     Hero(int health){
      cout << "this -> " << this << endl;
      this->health = health;   // Pointer Access is -> OR (*this).health
     }
     Hero(int health, char level){
      this -> level = level;
      this -> health = health;
     }

   //   //Copy Constructor
     Hero(Hero& temp){
                        //Deep Copy
      char *ch = new char[strlen(temp.name) + 1];  // new duplicate array
      strcpy(ch, temp.name);
      this->name = ch;
      
      cout << "Coopy constructor called" << endl;
      this->health = temp.health;  
      this->level = temp.level;
     }

     void print(){
        cout << endl;
        cout << "[Name:" << this->name << ",";
        cout << "Health :" << health << ",";
        cout << "Level :" << level << "]";
        cout << endl;
     }

     int getHealth(){  // get always return
        return health;
     }

     char getlevel(){
        return level;
     }

     void setHealth(int h){ // set never return
        health = h; 
     }

     void setLevel(char ch){
        level = ch;
     }

     void setName(char name[]){
          strcpy(this->name, name);
     }

      static int random(){
         //return health;
         //  return name;
         return timeToComplete; // only static fun in static variable
      }
     //Destructor
     ~Hero(){
         cout << "Destructor bhai called" << endl;
     } 
};

int Hero :: timeToComplete = 5;  //for static

int main()
{
   /*
   //static function
     cout << Hero::random() << endl;
     
   //static variable
   cout << Hero :: timeToComplete << endl;

   Hero a;

   cout << a.timeToComplete << endl;
   */



   /*
   // Destructor
   //static
   Hero a; // static always Call Automatically

   //Dynamic
   Hero *b = new Hero();  //call destructor manually
   delete b;   // if memory free then call destrutor So, Dynamic call is Manually
   */
   



   Hero hero1;
   hero1.setHealth(12);
   hero1.setLevel('D');
   char name[7] = "dhruv";
   hero1.setName(name);

   hero1.print(); 

   //use default copy constructor -- shallow copy karse

   Hero hero2(hero1);  //shallow copy  & make up  &temp constructor deep copy
   hero2.print();

   hero1.name[0] = 'G';
   hero1.print();

   hero2.print();



   // hero1.print();

   // hero2.print();



 /*
    Hero S(70, 'C');
    S.print();

  //copy constructor in R
    Hero R(S); 
    R.print(); 
   */
  
   /*
   //object created statically
   Hero ramesh(10);
   cout << "Address of ramesh" << &ramesh << endl;
   ramesh.print();

   //dynamically
   Hero *h = new Hero();
   h -> print();

   Hero temp(22, 'B');
   temp.print();
  */


    /*
    //static allocation
    Hero a;
    a.setLevel('B');
    a.setHealth(80);
    cout << "Level :" << a.level << endl;
    cout << "Health is :" << a.getHealth() << endl;
   
    //Dynamically  allocation  == (*b).getHealth()  OR  b->getHealth() 
    Hero *b = new Hero;
    b->setLevel('A');
    b->setHealth(70);
    cout << "Level :" << (*b).level << endl;
    cout << "Health is :" << (*b).getHealth() << endl;

    cout << "Level is " << b->level << endl;
    cout << "health is " << b->getHealth() << endl;
    */


    /*
    //create a Object
    Hero  ramesh;
    cout << "size of Ramesh :" << sizeof(ramesh) << endl;

    cout << "Ramesh health is" << ramesh.getHealth() << endl;
   
    // use setter
    ramesh.setHealth(70);
    ramesh.level = 'A';

    cout << "health is:" << ramesh.getHealth() << endl;
    cout << "Level is:" << ramesh.level << endl;    
    
    ramesh.print();
    */
    return 0;
}