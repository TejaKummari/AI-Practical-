
#include <stdio.h>
#include <limits.h>

char b[3][3] = {
    {'X','O','X'},
    {'O','X',' '},
    {' ',' ','O'}
};

int win() {
    for(int i=0;i<3;i++) {
        if(b[i][0]==b[i][1] && b[i][1]==b[i][2]) {
            if(b[i][0]=='X') return 10;
            if(b[i][0]=='O') return -10;
        }
        if(b[0][i]==b[1][i] && b[1][i]==b[2][i]) {
            if(b[0][i]=='X') return 10;
            if(b[0][i]=='O') return -10;
        }
    }

    if(b[0][0]==b[1][1] && b[1][1]==b[2][2] && b[0][0]!=' ')
        return b[0][0]=='X' ? 10 : -10;

    if(b[0][2]==b[1][1] && b[1][1]==b[2][0] && b[0][2]!=' ')
        return b[0][2]=='X' ? 10 : -10;

    return 0;
}

int minimax(int alpha, int beta, int max) {
    int s=win(), empty=0;

    if(s!=0) return s;

    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            if(b[i][j]==' ') empty++;

    if(empty==0) return 0;

    int best=max ? INT_MIN : INT_MAX;

    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++) {
            if(b[i][j]==' ') {
                b[i][j]=max ? 'X' : 'O';

                int v=minimax(alpha,beta,!max);

                b[i][j]=' ';

                if(max) {
                    if(v>best) best=v;
                    if(best>alpha) alpha=best;
                } else {
                    if(v<best) best=v;
                    if(best<beta) beta=best;
                }

                if(beta<=alpha) return best;
            }
        }

    return best;
}

int main() {
    int best=INT_MIN,r=-1,c=-1;

    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            if(b[i][j]==' ') {
                b[i][j]='X';
                int v=minimax(INT_MIN,INT_MAX,0);
                b[i][j]=' ';

                if(v>best) {
                    best=v;
                    r=i;
                    c=j;
                }
            }

    if(r!=-1) b[r][c]='X';

    printf("Best Move:\n");

    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++)
            printf("%c ",b[i][j]);
        printf("\n");
    }

    return 0;
}
