#include<stdio.h>
#include<stdlib.h>

void grade(int score){
	if(score>=90){
		printf("你的等第是 A\n");
	}else if(score>=80){
		printf("你的等第是 B\n");
	}else if(score>=70){
		printf("你的等第是 C\n");
	}else if(score>=60){
		printf("你的等第是 D\n");
	}else{
		printf("你的等第是 E\n");
	}
}

int main(void){
	int score;
	printf("請輸入分數:");
	do{
		scanf("%d",&score);
		if (score<0 || score>100){
			printf("分數必須介於 0 到 100，請重新輸入：");
		}
	}while(score<0 || score>100);
	grade(score);
	
	return 0;
} 
