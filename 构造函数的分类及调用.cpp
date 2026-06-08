#include <iostream>
using namespace std;

class Person 
{
public:
    Person()
    {
        cout<<"Person无参构造(默认构造)函数的调用"<<endl;
    }

    Person(int a)
    {   
        age = a;
        cout<<"Person有参构造函数的调用"<<endl;
    }

    //拷贝构造函数
    Person(const Person &p)
    {
        //将传入的人身上的所有属性拷贝到为身上
       age=p.age;
        cout<<"Person拷贝构造函数的调用"<<endl;

    }

    ~Person()
    {
        cout<<"Person析构函数的调用"<<endl;
    }

    int age;
};

//调用
void test01()
{
//​括号法
    // Person p1;  //默认构造函数的调用
    // Person p2(10); //有参构造调用
    // Person p3(p2); //拷贝构造调用
    // cout<<"p2的年龄为:"<<p2.age<<endl;
    // cout<<"p3的年龄为:"<<p3.age<<endl;
    //调用默认构造函数的时候，不要加()，因为编译器会认为这是一个函数的声明，不会认为是在创建对象
    // Person p1();
//显示法
    // Person p1;  //默认构造
    // Person p2 = Person(10); //有参构造
    // Person p3 = Person(p2); //有参构造

    // Person(10);  //匿名对象 特点：当前行执行结束后，系统会立即回收匿名对象
    // cout<<"aaaa"<<endl;

    // 不要利用拷贝构造函数初始化匿名对象 编译器会认为Person(p3)===Person p3 对象声明
    //Person(p3);

//隐式转换法
    Person p4 =10;  //相当于写了 Person p4 = Person(10) 有参构造
    Person p5 =p4;  //拷贝构造

}

int main()
{

    test01();


    return 0;
}