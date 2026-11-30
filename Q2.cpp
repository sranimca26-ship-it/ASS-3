# include <iostream>
using namespace std;
int main(){
	string a="HELLO";
	int n=a.length();
	char  stk[n];
	int top=-1;
	for (int i=0;i<n;i++){
		stk[++top]=a[i];
		top++;
	}
	top--;
	
	while(top>=0){
	 cout<<stk[top--];
}
}
