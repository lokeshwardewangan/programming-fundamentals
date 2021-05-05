// what is inheritence
// properties of parent is comes to its child called inheritence

#include <iostream>
using namespace std;

class Human{
    protected : 
        int height;
        int weight;
    private:
        int age;
    // if parent class is private then not accesible in other class

    public:
        int getAge(){
            return this->age;
        }
        int getWeight(){
            return this->weight;
        }
        void setWeight(int w){
            this->weight = w;
        }
};

class Male : public Human{
    public :    
        string color;

        void sleep(){
            cout << "Male sleeping";
        }
        int getWeight(){
            return this->weight;
        }
        void setWeight(int w){
            this->weight = w;
        }
};

int main(){
    Male ramesh;
    // it can acess property of human 
    // human is the parent class and male is child
    // cout << "Ramesh ka age : " << ramesh.age << endl;
    // cout << "Ramesh ka height : " << ramesh.height << endl;
    // cout << "Ramesh ka weight : " << ramesh.weight << endl;
    cout << "Ramesh ka color : " << ramesh.color << endl;

    ramesh.sleep();

    ramesh.setWeight(100);
    cout << endl << "ramesh weight : " << ramesh.getWeight() << endl;
    
    return 0;
}