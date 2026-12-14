#include <stdio.h>
void main()
{ 
    int i=0 ;
    char s[120] ;
    printf ( "Enter a string.\n") ;
    scanf( "%s", s );
    while ('a'<s[i] && s[i]<'z') 
    {
        if ('A'<=s[i] && s[i]<='Z')
        {
            s[i]=s[i]-'A'+'a';
        }    
        i++;
    }
       printf( "%s\n", s );
}