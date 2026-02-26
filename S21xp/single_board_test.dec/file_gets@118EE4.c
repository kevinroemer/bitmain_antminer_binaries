size_t __fastcall file_gets(int a1, char *s, int n)
{
  *s = 0;
  if ( fgets(s, n, *(FILE **)(a1 + 36)) && *s )
  {
    return sub_16610(s);
  }
  else
  {
    return 0;
  }
}
