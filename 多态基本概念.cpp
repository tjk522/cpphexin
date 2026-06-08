#include <iostream>
using namespace std;

class Animal
{
public:
    //虚函数
    virtual void speak()
    {
        cout<<"动物在说话"<<endl;
    }
};

class Cat:public Animal
{
public:
    void speak()
    {
        cout<<"小猫在说话"<<endl;
    }
};

//地址早绑定，在编译阶段确定函数地址
void doSpeak(Animal &animal)  //Animal &animal = cat
{
    animal.speak();
}

//多态满足条件： 
//1、有继承关系
//2、子类重写父类中的虚函数
//多态使用：
//父类指针或引用指向子类对象

void test01()
{
    Cat cat;
    doSpeak(cat);
}





int main()
{

    test01();



    return 0;
}