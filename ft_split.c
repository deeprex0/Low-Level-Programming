#include <stdio.h>
#include <stdlib.h>

static int w_counter(char *s, char c)
{
    int i;
    int words;

    i = 0;
    words = 0;
    while (s[i])
    {
        if(s[i] != c && (s[i + 1] == c || !s[i + 1]))
            words++;
        i++;
    }
    return (words);
}
static char **words_sizer(char **arr, char *s, char c)
{
    int i;
    int taille;
    int j;

    i = 0;
    j = 0;
    while(s[i])
    {
        if (s[i] == c)
            i++;
        else
        {
            taille = 0;
            while(s[i] != c && s[i])
            {
                taille++;
                i++;
            }
            arr[j] = malloc(taille + 1);
            arr[j][taille] = 0;
            j++;
        }
    }
    return (arr);   
}

static char **copy_coller(char **arr, char *s, char c)
{
    int i;
    int j;
    int k;

    i = 0;
    k = 0;
    while (s[i])
    {
        if (s[i] != c )
        {
            j = 0;
            while (s[i] != c && s[i])
                arr[k][j++] = s[i++];
            k++;
            i--;
        }
        i++;
    }
    return (arr);
}


static char **ft_split(char *s, char c)
{
    char **arr;
    int words;

    words = w_counter(s, c);
    arr = malloc ((words + 1) * sizeof(char *));
    if (!arr)
        return (NULL);
    arr[words] = NULL;
    arr = words_sizer(arr, s, c);
    arr = copy_coller(arr, s, c);
    return (arr);
}
// #include <stdio.h>
// int main()
// {
//     char *test = "Hello world";
//     char **arr;
//     arr = ft_split(test, ' ');
//     printf("%\n", arr[3]);
    
// }