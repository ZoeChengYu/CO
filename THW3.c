#include<stdio.h>

int setSize(int n){
    scanf("%d",&n);
    return n;
}

void setWord(char* word){
    scanf("%s",word);
}

void setInverWord(int n,char* word,char* inverWord){
    const int diff='a'-'A';
    for(int i=0;i<n;i++){
        if(word[i]>='A'&&word[i]<='Z'){
            inverWord[i]=word[i]+diff;
        }
        if(word[i]>='a'&&word[i]<='z'){
            inverWord[i]=word[i]-diff;
        }
    }

}

int main(){
    int n;
    n=setSize(n);
    char word[n];
    char inverWord[n];
    setWord(word);
    setInverWord(n,word,inverWord);
    printf("%s",inverWord);
}
