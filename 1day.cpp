#include <iostream>
using namespace std;

struct Broj
{
    int broj=0;
    int br_ponavljanja=0;
};

int main() {

    Broj *brojevi=NULL;
    int broj;
    int t=2008;
    int f=0;
    int duzina=0;
    int i=0;
    cin>>broj;
    brojevi=(Broj*)realloc(brojevi,(duzina+1)*sizeof(Broj));
    brojevi[duzina].broj=broj;
    brojevi[duzina].br_ponavljanja=1;
    duzina++;

    while(t)
    {
        f=0;
        i=0;
        cin>>broj;
        while (!f && i<duzina)
        {
            if(brojevi[i].broj==broj)
            {
                brojevi[i].br_ponavljanja++;
                f=1;
            }
            i++;
        }
        if(!f)
        {
            brojevi=(Broj*)realloc(brojevi,(duzina+1)*sizeof(Broj));
            brojevi[duzina].broj=broj;
            brojevi[duzina].br_ponavljanja=1;
            duzina++;
        }
        t--;
        
    }
    cout<<duzina<<endl;

    for(int i=0;i<duzina;i++)
    {
        for(int j=0;j<duzina;j++)
        {
            if(brojevi[i].br_ponavljanja<brojevi[j].br_ponavljanja)
            {
                Broj temp=brojevi[i];
                brojevi[i]=brojevi[j];
                brojevi[j]=temp;
            }
        }
    }

    int res=1;
    /*for(int i=0;i<500;i++)
    {
        cout<<brojevi[i].broj<<" "<<brojevi[i].br_ponavljanja<<endl;
    }*/
    for(int i=0;i<3;i++)
    {
        res*=brojevi[i].broj;
    }
    cout<<res;
    return 0;
}