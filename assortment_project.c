#include <stdio.h>

int main() {
    int ch;

    printf("1.Negative Elements\n");
    printf("2.Largest Element in 2D Array\n");
    printf("3.Transpose Matrix\n");
    printf("4.Sum of Specific Row\n");
    printf("Enter Choice: ");
    scanf("%d",&ch);

    switch(ch) {

    case 1: {
        int n,i,a[100];
        scanf("%d",&n);
        for(i=0;i<n;i++) scanf("%d",&a[i]);

        printf("Negative Elements: ");
        for(i=0;i<n;i++)
            if(a[i]<0) printf("%d ",a[i]);
        break;
    }

    case 2: {
        int r,c,i,j,a[10][10],max;
        scanf("%d%d",&r,&c);

        for(i=0;i<r;i++)
            for(j=0;j<c;j++)
                scanf("%d",&a[i][j]);

        max=a[0][0];

        for(i=0;i<r;i++)
            for(j=0;j<c;j++)
                if(a[i][j]>max) max=a[i][j];

        printf("Largest Element = %d",max);
        break;
    }

    case 3: {
        int i,j,a[3][3];

        for(i=0;i<3;i++)
            for(j=0;j<3;j++)
                scanf("%d",&a[i][j]);

        printf("Transpose Matrix:\n");

        for(i=0;i<3;i++) {
            for(j=0;j<3;j++)
                printf("%d ",a[j][i]);
            printf("\n");
        }
        break;
    }

    case 4: {
        int r,c,i,j,row,sum=0,a[10][10];

        scanf("%d%d",&r,&c);

        for(i=0;i<r;i++)
            for(j=0;j<c;j++)
                scanf("%d",&a[i][j]);

        scanf("%d",&row);

        for(j=0;j<c;j++)
            sum+=a[row][j];

        printf("Sum = %d",sum);
        break;
    }

    default:
        printf("Invalid Choice");
    }

    return 0;
}