#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <string.h>
void consout(char out[200000], ...){
	printf("%s", out);
}
char consin(char prom[200000]){
	char a;
	printf("%s", prom);
	return scanf("%s", &a);	
}
typedef double number;
struct string{
	char value[200000];
};

int main(){
	struct string str;
	strcpy(str.value, "manbo");
}
