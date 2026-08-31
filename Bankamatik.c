#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

int bakiye;

int menu()
{
	system("cls");
	int secim;
	printf("\tBankamatik Uygulamasi\n\n");
	printf("\tBakiyeniz: %d \n\n",bakiye); 
	printf("\tLutfen Yapmak Istediginiz Islemi Seciniz!!\n");
	printf("\t1-Para Cek\n");
	printf("\t2-Para Yatir\n");
	printf("\t3-Fatura Ode\n");
	printf("\t4-EFT/Havale\n");
	printf("\t5-Cikis\n");
	scanf("%d",&secim);
	
	return secim;
		
}

void paraCek()
	{
	int miktar;
	printf("Lutfen Cekmek Istediginiz Miktari Girin: \n");sleep(2);
	scanf("%d",&miktar);
	
	if(bakiye<miktar)	
	{
		printf("Yetersiz Bakiye!! Islem Basarisiz.\n"); sleep(2);
	}
	else
	{
		bakiye-=miktar;
		printf("Para Cekme Islemi Basarili.\n");	sleep(2);
	}	
	printf("Ana Menuye Yonlendiriliyorsunuz..."); sleep(2);
			
	}


void paraYatir()
	{
	int miktar;
	printf("Yatirmak Istediginiz Miktari Girin: ");
	scanf("%d",&miktar);
	printf("Isleminiz Yapiliyor... Lutfen Bekleyin!\n"); sleep(2);
	printf("Isleminiz Basarili.\n");sleep(2);
	printf("Ana Menuye Yonlendiriliyorsunuz...");sleep(2);	
	bakiye+=miktar;	
	}

void faturaOde()
	{
	int miktar,numara,secim;
	
	printf("Lutfen Odemek Istediginiz Faturayi Secin: \n");	
	printf("1-Su Faturasi\n");
	printf("2-Elektrik Faturasi\n");
	printf("3-Dogalgaz Faturasi\n");
	printf("4-Telefon Faturasi\n");
	scanf("%d",&secim);
	if(secim<1 || secim>4)
	{
		printf("Hatali Islem Yaptiniz.\n");sleep(2);
	}
	else
	{
		printf("Fatura NO: ");
		scanf("%d",&numara);
		miktar=rand() % 2000 + 600;
		printf("Fatura Tutari: %d\n",miktar);sleep(2);
		bakiye-=miktar;
	}
	printf("Ana Menuye Yonlendiriliyorsunuz...");sleep(2);
	
	}


void EFThavale()
	{
	int miktar,iban;
	printf("Havale Yapilacak Kisiniz iban NO: ");
	scanf("%d",&iban);
	printf("Havale Yapmak Istediginiz Miktar: ");
	scanf("%d",&miktar);
	
	if(miktar>bakiye)
	{
		printf("Yetersiz Bakiye!.. Islem Gerceklesmedi.\n");sleep(2);
	}
	else
	{
		bakiye-=miktar;
		printf("Isleminiz Gerceklestiriliyor... Lutfen Bekleyin! \n");sleep(2);
		printf("Isleminiz Basarili. \n");sleep(2);
	}
	printf("Ana Menuye Yonlendiriliyorsunuz...");sleep(2);
			
	}






int main() 
{
	int parola;
	int i=0;
	printf("Kart Sifresini Giriniz: ");
	scanf("%d",&parola);
	while(parola!=1907)
	{
		printf("Hatali Sifre!  Sifre Giriniz: ");
		scanf("%d",&parola);
		if(i==3)
	{
		printf("Kartiniz Kilitlenmistir! Lutfen Musteri Hizmetleriyle Iletisime Gecin.");
		return 0;
	}
	i++;
			
	}
	srand (time(NULL));
	bakiye=rand() % 70000 + 20000;	
	
	int secim;
	while(1)
	{
		secim=menu();
		switch(secim)
		{
			case 1: paraCek();break;
			case 2: paraYatir();break;
			case 3: faturaOde();break;
			case 4: EFThavale();break;
			case 5: printf("Kartinizi Almayi Unutmayiniz. Iyi Gunler :) \n ");return 0;
			default: printf("Hatali Islem Yaptiniz.\n");sleep(2);
		}
		
	}
	
	return 0;	
}
