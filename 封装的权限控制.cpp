#include<iostream>
using namespace std;

class Person
{
//姓名  公共权限
public:
	string m_Name;

	//汽车  保护权限
protected:
	string m_Car;

	//银行卡密码  私有权限
private:
	int m_Password;

protected:
	void func()
	{
		m_Name = "张三";
		m_Car = "拖拉机";
		m_Password = 123456;
	}
};

int main()
{
    Person p1;
  	p1.m_Name = "李四";
	// p1.m_Car = "奔驰";  //保护权限类外访问不到
	// p1.m_Password = 123; //私有权限类外访问不到

    return 0;
}