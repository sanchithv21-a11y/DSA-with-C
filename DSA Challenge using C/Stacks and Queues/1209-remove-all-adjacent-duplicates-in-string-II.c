char* removeDuplicates(char* s, int k) {
    int top = -1;
    int count[100001];
    for (int i = 0; s[i] != '\0'; i++)
    {
        top++;
        s[top] = s[i];
        if (top > 0 && s[top] == s[top - 1])
        {
            count[top] = count[top - 1] + 1;
        }
        else
        {
            count[top] = 1;
        }
        if (count[top] == k)
        {
            top -= k;
        }
    }
    s[top + 1] = '\0';
    return s;
}