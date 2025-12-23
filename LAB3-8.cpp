#include<stdio.h>
int main(){
	int hour, minute,second;
	int nextMin;
	int totalMinutes;
	
	//add values times
	printf("Hour: ");
	scanf("%d", &hour);
	
	printf("Minute: ");
	scanf("%d", &minute);
	
	printf("Second: ");
	scanf("%d", &second);
	
	//add values minutes to want add
	printf("Next Minutes: ");
	scanf("%d" ,&nextMin);
	
	//Change to Minutes all..
	totalMinutes = hour * 60 + minute;
	
	//add minutes
	totalMinutes += nextMin;
	
	//case next day..
	totalMinutes = totalMinutes % (24 * 60);
	
	//Change back hour and minute
	hour = totalMinutes / 60;
	minute = totalMinutes % 60;
	
	//show res
	printf("Hour:%d\n", hour);
	printf("Minute:%d\n", minute);
	printf("Second:%d\n", second);
	
	return 0;
		
}
