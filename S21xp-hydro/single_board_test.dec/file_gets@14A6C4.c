size_t __fastcall file_gets(int a1, char *s, int n)
{
  *s = 0;
  if ( fgets(s, n, *(FILE **)(a1 + 32)) && *s )
  {
    return j_strlen(s);
  }
  else
  {
    return 0;
  }
}
