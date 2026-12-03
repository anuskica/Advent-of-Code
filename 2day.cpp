#include <iostream>
#include <string>
using namespace std;


int pomjeraj[30];
string s="roygbv";

int poredi[30];
string s2="rvbgyo";
int brojac[30]={0};
int Korak(char *p, char unos)
{
    char poz=*p;
    if(poz==unos) return 6;
    if(pomjeraj[poz-'a']<pomjeraj[unos-'a'])
    {
        *p=unos;
        return pomjeraj[unos-'a']-pomjeraj[poz-'a'];
    }
    else
    {
        *p=unos;
        return 6-(pomjeraj[poz-'a']-pomjeraj[unos-'a']);
    }
}
int main() 
{

    for(int i=0; i<6; i++){
        pomjeraj[s[i]-'a']=i;
    }
    for(int i=0; i<6; i++){
        poredi[s2[i]-'a']=i;
    }
    string unos;
    cin>>unos;
    for(int i=0;i<unos.length();i++){
        brojac[unos[i]-'a']++;
    }
    string sortiranUnos="";
    
    for(int i=0;i<6;i++)
    {
        sortiranUnos.append(brojac[s2[i]-'a'],s2[i]);
    }
    cout<<sortiranUnos<<endl;

    int res=0;
    char poz='r';
    for(int i=0; i<sortiranUnos.length(); i++){
        //cout<<Korak(&poz, unos[i])<<endl;
        res+=Korak(&poz, sortiranUnos[i]);
    }

    cout<<res;

    

    return 0;
}