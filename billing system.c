#include<stdio.h>
#include<conio.h>
int main(){
char iname[20][10],a;
float price[20],total[10],ftotal,subtotal=0,taxamount,tax,discamount,afterdisc;
int quantity[20],f=0,i=0;
float disc;
clrscr();
printf("\n=====billing=====");
do{
printf("\nenter item name:");
scanf("%s",&iname[i]);
printf("\nenter unit quantity:");
scanf("%d",&quantity[i]);
printf("\nEnter unit price:");
scanf("%f",&price[i]);
total[i]=quantity[i]*price[i];
subtotal=total[i]+subtotal;
i++;
f++;
printf("\n continue?");
a=getch();
}while(a=='y'||a=='Y');
printf("\n enter gst:");
scanf("%f",&tax);
printf("\n enter discount percent:");
scanf("%f",&disc);
discamount=(disc/100)*subtotal;
afterdisc=subtotal-discamount;
taxamount=(tax/100)*subtotal;
ftotal=taxamount+subtotal;
printf("\n====================bill====================");
printf("\nname\tprice\t\tquantity\ttotal");
for(i=0;i<f;i++)
{
printf("\n%s\t%f\t%d\t\t%f",iname[i],price[i],quantity[i],total[i]);
}
printf("\n=============================================");
printf("\n subtotal:%f",subtotal);
printf("\n discount(%dpercent):%f",(int)disc,discamount);
printf("\nafter discount:%f",afterdisc);
printf("\nafter gst(%dpercent):%f",(int)tax,taxamount);
printf("\ngrand total: %f",ftotal);
getch();
return 0;
}