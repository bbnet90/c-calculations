#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>
int ebobekok(){
    int a, b, ebob, ekok;
    int x, y;

    printf("\n\n\n----------------------------------------------------\n------------------EBOB & EKOK-----------------------\n----------------------------------------------------\n\n");
    printf("iki sayi giriniz: ");
    scanf("%d %d",&a,&b);
    x=a;
    y=b;
    int temp=y;
    while (y!=0){
        temp=y;
        y=x%y;
        x=temp;
    }
    ebob=x;
    ekok=(a/ebob)*b;
    printf("EBOB: %d\n",ebob);
    printf("EKOK: %d\n\n\n",ekok);
    if (ebob==1)printf("sayilar aralarinda asaldir");
}
int asalsayibulma(){
	int i,j,x,asalmi,n=0;
	printf("\n\n\n----------------------------------------------------\n--------------ASAL SAYI BULMA PROGRAMI--------------\n----------------------------------------------------\n\n\n\n");
	printf("lutfen ust degeri giriniz\n              ");

	scanf("%d", &x);
	for (i=2;i<x+1;i++)
	{
		asalmi=1;
		for(j=2;j*j<=i;j++)
		{
			if ((i%j)==0)
			{
				asalmi=0;
				break;
			}
		}
		if (asalmi==1)
		{
			printf("%d\n",i);
			n++;
		}
	}
	printf("toplam asal sayi adedi: %d\n", n);	
	return 1;
}
int kuvvet(){
	int taban,us,i,uslusayi=1;
	printf("\n\n\n----------------------------------------------------\n----------------KUVVET ALMA PROGRAMI----------------\n----------------------------------------------------\n\n\n\n");
	printf("hangi sayinin ussunu almak istersiniz:");
	scanf("%d",&taban);
	printf("\nalmak istediginiz sayinin ussu nedir:");
	scanf("%d",&us);
	for (i=0;i<us;i++){
		uslusayi=uslusayi*taban;
		printf("adým %d :%d",i+1,uslusayi);
	}
	printf("\n\n verdiginiz uslusayi:%d\n\n\n\n",uslusayi);


}
int karekok(){
	float kok;
	printf("\n\n\n----------------------------------------------------\n---------------KAREKOK BULMA PROGRAMI---------------\n----------------------------------------------------\n\n\n\n");
	printf("lutfen karekok almak istediginiz sayiyi giriniz: ");
	scanf("%f",&kok);
	kok= sqrt(kok);
	printf("girdiginiz sayinin koku: %f\n\n\n\n",kok);
}
randomsayi(){
	int min,max,x;
	printf("\n\n\n----------------------------------------------------\n---------------RASTGELE SAYI PROGRAMI---------------\n----------------------------------------------------\n\n\n\n");
	printf("lutfen deger araligini giriniz:");
	scanf("%d %d",&min,&max);
	if (min>max){
		x=min;
		min=max;
		max=x;
	}
	
	if(min==max){
	printf("degerler birbirine esit olamaz\n\nanasayfaya yonlendiriliyorsunuz...\n\n");}
	else {
		srand(time(NULL));
		printf("girdiginiz sayilarin arasinda rastgele bir sayi:");
		x= rand() % (max-min+1)+min;
		printf("%d\n\n\n\n",x);
	}
	
}
int main(void){
	while (1==1)
	{
		int funnum;
		printf("\n\n\n----------------------------------------------------\n");
		printf("-----matematiksel islemler arayuzune hosgeldiniz----\n");
		printf("----------------------------------------------------\n");
		printf("yapmak istediginiz islemi yaziniz\nmevcut fonksiyonlar:\n1)asal sayi bulma.\n2)EBOB & EKOK hesaplama.\n3)kuvvetini alma\n4)karekokalma\n5)rastgele sayi uretme\n6)menuden cikis\n\n");
		scanf("%d",&funnum);
		if (funnum==1)asalsayibulma();
		else if(funnum==2)ebobekok();
		else if(funnum==3)kuvvet();
		else if(funnum==4)karekok();
		else if (funnum==5)randomsayi();
		else if (funnum==6)return 1;
		else printf("lutfen gecerli bir fonksiyon sezicniz\n");
	}
	return 0;	
}
