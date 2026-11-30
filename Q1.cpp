# include <iostream>
using namespace std;
# define size 5
int stack[size];
int top=-1;
void push(int element){
	if(top=size-1){
		cout<<"stack is full or stack overflow";
	}
	else{
	 stack[top]=element;
	 top++;
}
void pop(){
	if(top=-1){
  cout<<"stack has nothing or stack underflow";
	}
	else{
		cout<<"popped element is :"<<stack[top];
		top--;
	}
	void is empty(){
		if 
	}
	
}
}
