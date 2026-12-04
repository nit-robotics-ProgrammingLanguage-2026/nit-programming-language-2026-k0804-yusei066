#include <stdio.h>

void reverse_bits(int *nyuuryoku,int *shutsuryoku)/* プロトタイプ宣言: 入力値(in)の2進数ビット列を左右反転させ、結果(out)に格納する */
{
    int temp=*nyuuryoku,reversed=0;
    while(temp>0)
    {reversed=(reversed<<1)|(temp&1);temp>>=1;
    }*shutsuryoku=reversed;
}
int main(void)
{
    int in,out;

    scanf("%d",&in);
    
    if(in<=0){printf("NG");
        return 0;
    }reverse_bits(&in,&out);
    printf("%d,%d",in,out);  /* 元の数値と反転後の数値をカンマ区切りで表示 */
    return 0;
}
