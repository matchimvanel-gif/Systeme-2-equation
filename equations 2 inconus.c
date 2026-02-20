# include <stdio.h>
double calculer_determinant(double mat[2][2])
{
    double det;
    det=mat[0][0]*mat[1][1]-mat[0][1]*mat[1][0];
    if (det==0)
    {
        printf("error");
        return 0;
    }
    else
    {
        return det;
    }
}
int main()
{
    double a,b,c,d,e,f,x,y,detx,dety,det;
    double A[2][2];
    double B[2];
    printf("entrer respectivement les coeffificients du systemes: a b c d e f \ntelque ax+by=e et cx+dy=f\n");
    scanf("%lf %lf %lf %lf %lf %lf",&a,&b,&c,&d,&e,&f);
    int i;
    int count=2;
    double Ax[2][2];
    double Ay[2][2];
    Ax[0][0]=e;
    Ax[0][1]=b;
    Ax[1][0]=f;
    Ax[1][1]=d;
    Ay[0][0]=a;
    Ay[0][1]=e;
    Ay[1][0]=c;
    Ay[1][1]=f;
    A[0][0]=a;
    A[0][1]=b;
    A[1][0]=c;
    A[1][1]=d;
    detx=calculer_determinant(Ax);
    dety=calculer_determinant(Ay);
    det=calculer_determinant(A);
    if (det!=0)
    {
        x=(detx)/det;
        y=dety/det;
        printf("x = %.2lf et y = %.2lf",x,y);
    }
    return 0;
}