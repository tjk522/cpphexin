#include <iostream>
using namespace std;

//成员属性设置为私有
//将所有成员属性设置为私有，可以自己控制读写权限
//对于写权限，我们可以检测数据的有效性

class Person
{
public:
    //设置姓名
    void setName(string name)
    {
        m_Name=name;
    }
    //获取姓名
    string getName()
    {
        return m_Name;
    }

    //获取年龄 
	int getAge() 
    {
		return m_Age;
	}

    //设置年龄(0-150)
    void  setAge(int age)
    {   
        if(age<0||age>150)
        {
            cout << "你个老妖精!" << endl;
            return;
        }
        m_Age=age;
    }
    
    //设置偶像
    void setIdol(string idol)
    {
        m_Idol=idol;
    }

private:
    string m_Name;  //可读可写

    int m_Age=18;   //只读  设置成0-150可写

    string m_Idol;  //只写
};


int main()
{
    Person p;
    p.setName("张三");
    cout<<"姓名："<<p.getName()<<endl;  //可读可写

    p.setAge(160);
    cout<<"年龄："<<p.getAge()<<endl;  //只读

    p.setIdol("小明");  //只写

    return 0;
}