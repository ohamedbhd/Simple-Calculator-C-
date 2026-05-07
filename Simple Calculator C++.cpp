#include <iostream>
using namespace std;
int main()
{
  double num1,num2;   // استخدمت double عشان يستقبل ارقام عشرية وأرقام صحيحة 
  char op;           // هنا عملت متغير من نوع char عشان هقارن بية البيانات ال رح يدخلها المستخدم٠٣٢ 
  char kase = 'y';  // هنا استخدمت char وعطية قيمة y لما يجى ينتهى يظهر رسالة وتقولو المتر ولا لا 
  string cpy="_____________________________";  // وهنا عملت المتغير ده عشان أسهل على نفسى مش كل شوية اعيد كتابتها وهيبقا شكلها مش كويس فى الكود
  // هنا استخدمت while عشان اعمل تكرار لى الكود 
  while(kase == 'y' )
  {
    cout<<"enter your num1: ";
    cin>>num1;
    cout<<"enter your [ + , - , * , / ]: ";
    cin >> op;
    cout<<"enter your num2: ";
    cin>>num2;
   // هنا استخدمت switch بدال if عشان اطورها وفى switch ده بتقوم بى عمليات الجمع طرح قسمة ضربب 
   switch(op)
   {
     case '+':
     cout << num1 << " + " << num2<<" = "<< num1+num2<<endl; //هنا عملية الجمع
     break; // break ده بستخدم عشان لو فى case صح يطبعو هوا بس لو مكنش موجود كان هيطلع الكل 
     case '-':
     cout << num1 << " - " << num2<<" = "<< num1-num2<<endl; //هنا عملية طرح 
     break; 
     case '*':
     cout << num1 << " * " << num2<<" = "<< num1*num2<<endl; //هنا عملية ضرب 
     break;
     case '/': //هنا بقا فى عملية القسمة الدنيا متغير خالص 
     if (num2 == 0) // هنا قسمت num2 على الصفر عشان لو المستخدم عمل كدا يطلعلو خطا لانة مينفعش تقسم على صفر
     {
       cout << "Error";
     }
     else // ده الخيار التانى
     {
       cout << num1 << " / " << num2<<" = "<< num1/num2<<endl; // هنا العملية الحسابية العادية 
     }
     break;
     default:
     cout << "Enter a valid number\n "; //  هنا بقا لو مدخلش رقم صح هيظهر الرسالة ده عشان يدخل رقم صح 
   }
   cout << cpy <<endl; // ده عشان يعمل فاصل بين الكلام 
   cout <<"Do you want to continue? \n"; // والرسالة ده عشان لو حابب يكمل فى العمليات الحسابية 
   cin >> kase;
  }
  return 0;
}