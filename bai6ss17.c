#include <stdio.h>
#include <string.h>

int main(){
	char str[200];
	printf("nhap vao chuoi bat ky ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';
	
	int maxLen = 0;
	char longest[200];
	int star = 0, len = strlen(str);
	for(int i = 0; i <= len; i++){
		if(str[i] == ' ' || str[i] == '\0'){
			int wordLen = i - star;
			if(wordLen > maxLen){
				maxLen = wordLen;
				for(int j = 0; j < wordLen; j++){
					longest[j] = str[star + j];
				}
				longest[wordLen] = '\0';
			}
			star = i + 1;
		}
	}
	printf("tu dai nhat la %s \n", longest);
	printf("do dai: %d\n", maxLen);
	return 0;
}
