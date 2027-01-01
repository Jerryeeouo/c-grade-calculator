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
	scanf("%d",&score);
	grade(score);
	return 0;
} 
