#include<iostream>
#include<windows.h>

	namespace func1
	{
		int calc(int x, int y)
		{
			return x + y;
		}
	}	
	
namespace func2
	{
		int calc(int x, int y)
		{
			return x - y;
		}
	}	
		
namespace func3
	{
		int calc(int x, int y)
		{
			return x * y;
		}
	}
			
namespace func4
	{
		int calc(int x, int y)
		{
			return x / y;
		}
	}
	
		
int main(int argc, char** argv)
{
SetConsoleCP(1251);
SetConsoleOutputCP(1251);  
 
 int x = 6, y = 9;
 
 int var1(x);
 int var2(y); 

 std::cout<<"Сложение:  "<<func1::calc(var1,var2)<<std::endl;
 std::cout<<"Вычитание: "<<func2::calc(var1,var2)<<std::endl;	
 std::cout<<"Умножение: "<<func3::calc(var1,var2)<<std::endl;
 std::cout<<"Деление:   "<<func4::calc(var1,var2)<<std::endl;
 
return 0;	
}




