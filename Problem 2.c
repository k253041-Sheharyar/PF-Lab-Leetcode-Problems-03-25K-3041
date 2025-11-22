#include<stdio.h>
#include<string.h>

int main(){
	
	char str[3][15]= {"abc", "racecar", "ada"};
	char r_str[3][15];
	int i, j, len[3], count[3], found=0;
	
	for(i=0; i<3; i++){
		len[i] = strlen(str[i]);
		count[i] = len[i];
		for(j=0; j<len[i]; j++){
			r_str[i][j] = str[i][count[i]-1];
			count[i]--;
		}
		r_str[i][len[i]] = '\0';
	}
	
	for(i=0; i<3; i++){
		if(strcmp(str[i], r_str[i]) == 0){
			printf("%s\n", r_str[i]);
			found=1;
			break;
		}
		
	}
	if(!found){
		printf("_\n");
		printf("No Palindrome string.\n");
	}
	return 0;
}
