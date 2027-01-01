#include<stdio.h>
#include<stdlib.h>

char grade(int score,int num);

int main(void){
	int score,num,i,max=-1;
	double sum=0;
	int A=0,B=0,C=0,D=0,F=0;
	printf("請輸入學生人數:");
	scanf("%d",&num);
	
	for(i=1;i<=num;i++)	{
		printf("請輸入第%d為學生的分數:",i);
		do{
			scanf("%d",&score);
			if (score<0 || score>100){
				printf("分數必須介於 0 到 100，請重新輸入:");
			}
		}while(score<0 || score>100);
		sum+=score;
		if(score>max){
			max = score;
		}
		char g = grade(score,i);
		if (g == 'A'){A++;}
		else if (g == 'B') {B++;}
		else if (g == 'C') {C++;}
		else if (g == 'D') {D++;}
		else {F++;}
	}
	printf("-----------------------\n");
	printf("平均分數:%f\n",sum/num);
	printf("最高分:%d\n",max);
	printf("A:%d人 B:%d人 C:%d人 D:%d人 F:%d人\n",A,B,C,D,F);
	
	return 0;
} 

char grade(int score,int num){
	if(score>=90){
			printf("第 %d 位學生的等第是 A\n",num);
			return 'A';
		}else if(score>=80){
			printf("第 %d 位學生的等第是 B\n",num);
			return 'B';
		}else if(score>=70){
			printf("第 %d 位學生的等第是 C\n",num);
			return 'C';
		}else if(score>=60){
			printf("第 %d 位學生的等第是 D\n",num);
			return 'D';
		}else{
			printf("第 %d 位學生的等第是 F\n",num);
			return 'F';
		}
}

