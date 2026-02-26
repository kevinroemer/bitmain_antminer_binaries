size_t __fastcall file_gets(int a1, char *s, int n)
{
  *s = 0;
  if ( fgets(s, n, *(FILE **)(a1 + 32)) && *s )
  {
    return sub_4B2A0(s);
  }
  else
  {
    return 0;
  }
}
