#include<iostream>
using namespace std;

//设计一个圆类，求圆的周长
//圆求周长的公式：2*PI*半径

//圆周率
const double PI = 3.14;

//class 代表设计一个类，类后面紧跟着的就是类名称
class Circle
{
    //访问权限
public:  //公共权限  成员类内可以访问，类外也可以访问
    //类中的属性和行为都叫成员
    //属性  成员属性  成员变量
    //半径
    int m_r;
    //行为  成员函数  成员方法
    //获取圆的周长
    double calculateZC()
    {
        return 2*PI*m_r;
    }

};

class Student
{
public:
    string m_name;  //姓名
    string m_id;  //学号

    //显示姓名和学号
    void showStudent()
    {
        cout<<"姓名："<<m_name<<"学号："<<m_id<<endl;
    }
    //给姓名赋值
    void setName(string name)
    {
        m_name=name;
    }

    void setId(string id)
    {
        m_id=id;
    }
};


int main()
{
    //通过圆类创建具体的圆(对象)
    Circle cl;
    //给圆对象的属性进行赋值
    cl.m_r = 10;

    cout<<"圆的周长为："<<cl.calculateZC()<<endl;

    Student s1;
    s1.setName("张三");
    s1.setId("123");

    Student s2;
    s2.m_name = "李四";
    s2.m_id = "321";

    s1.showStudent();
    s2.showStudent();

    return 0;
}