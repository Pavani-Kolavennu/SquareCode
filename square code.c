#include<stdio.h>
#include<math.h>
#include<string.h>
void removeSpaces(char[], char[]);
void fillcolumnGrid(char[], char[10][10], int, int);
void printEncryptedMessage(char[10][10], int, int);
int main()
{
    char a[100], b[100], c[10][10];
    int len, row, col;
    printf("Enter your message: ");
    scanf("%[^\n]s", a);
    removeSpaces(a, b);
    len = strlen(b);
    row = ceil(sqrt(len));
    col = row;
    fillcolumnGrid(b, c, row, col);
    printEncryptedMessage(c, row, col);
  return 0;
}
void removeSpaces(char a[], char b[])
{
    int i, j = 0;
    for(i = 0; a[i] != '\0'; i++)
    {
        if(a[i] != ' ')
        {
            b[j++] = a[i];
        }
    }
    b[j] = '\0';
}
void fillcolumnGrid(char b[], char c[10][10], int row, int col)
{
    int i, j, k = 0, len = strlen(b);
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            if(k < len)
            {
                c[i][j] = b[k++];
            }
            else
            {
                c[i][j] = '\0';
            }
        }
    }
}
void printEncryptedMessage(char c[10][10], int row, int col)
{
    int i, j;
    for(j = 0; j < col; j++)
    {
        for(i = 0; i < row; i++)
        {
            if(c[i][j] != '\0')
            {
                printf("%c", c[i][j]);
            }
        }
        printf(" ");
    }
}
