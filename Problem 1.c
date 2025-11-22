#include<stdio.h>
#include<string.h>

int main(){
	
	char str[15];
	char vowels[15], r_vowels[15];
	int i, len, v=0;
	printf("Enter a string:\n");
	scanf("%s", str);
	
	len = strlen(str);
	for(i=0; i<len; i++){
		if(str[i] == 'a' || str[i] == 'A' || str[i] == 'e' || str[i] == 'E' || str[i] == 'i' || str[i] == 'I' || str[i] == 'o' || str[i] == 'O' || str[i] == 'u' || str[i] == 'U'){
			vowels[v] = str[i];
			v++;
		}
	}
	
	for(i=0; i<v; i++){
		r_vowels[i] = vowels[v-1-i];
	}
	
	int j=0;
	for(i=0; i<len; i++){
		
		if(str[i] == 'a' || str[i] == 'A' || str[i] == 'e' || str[i] == 'E' || str[i] == 'i' || str[i] == 'I' || str[i] == 'o' || str[i] == 'O' || str[i] == 'u' || str[i] == 'U'){
			str[i] = r_vowels[j];
			j++;
		}
	}
	
	printf("%s", str);
	
	return 0;
}
