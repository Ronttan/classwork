#include <stdio.h>
void main()
{ 
    int i=0 ;
    char s[120] ;
    printf ( "Enter a string.\n") ;
    scanf( "%s", s );
    while (s[i]!='\0') 
    {
        if ('A'<=s[i] && s[i]<='Z')
        {
            s[i]=s[i]-'A'+'a';
        }    
        i++;
    }
       printf( "%s\n", s );
}