#include <iostream>
using namespace std;

int main() {
    int m,n;
    m=141,n=141;
    char map[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>map[i][j];
        }
    }

    //trazimo
    int res=0;

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(map[i][j]=='#'){
                for(int k=j+1;k<n;k++){
                    if(map[i][k]=='#' && (i+k-j)<141 && map[i+k-j][j]=='#' && map[i+k-j][k]=='#'){


                       // cout<<map[i][j]<<" "<<map[i][k]<<" "<<map[k][j]<<map[k][k]<<endl;
                        //cout<<i<<" "<<j<<" "<<k<<endl;
                        res++;
                }

            }
        }
    }
}

//part 2
int dx,dy;
for(int i=0;i<m;i++)
{
    for(int j=0;j<n;j++)
    {
        if(map[i][j]=='#')
        {
            for(int p=i+1;p<m;p++)
            {
                for(int q=j+1;q<n;q++)
                {                    
                    dx=q-j;
                    dy=p-i;
                
                    if(map[p][q]=='#' && (p+dx)<m && (p+dx-dy)>=0 && (p+dx-dy)<m && (q-dy)>=0 &&(q-dy-dx)>=0 &&  map[p+dx][q-dy]=='#' && map[p+dx-dy][q-dy-dx]=='#') // 
                    {
                        res++;
                    }
                }
            }
        }
    }
}







    cout<<res;//162
    return 0;
}