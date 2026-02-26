char *__fastcall BUF_reverse(char *result, char *a2, unsigned int a3)
{
  unsigned int v3; // r3
  char *v4; // r2
  char v5; // t1
  unsigned int v6; // r2
  char *v7; // r3
  char *v8; // r4
  char v9; // r2

  v3 = a3 - 1;
  if ( a2 )
  {
    result += v3;
    if ( a3 )
    {
      v4 = &a2[a3];
      do
      {
        v5 = *a2++;
        *result-- = v5;
      }
      while ( a2 != v4 );
    }
  }
  else
  {
    v6 = a3 >> 1;
    v7 = &result[v3];
    if ( v6 )
    {
      v8 = &v7[-v6];
      do
      {
        v9 = *v7;
        *v7-- = *result;
        *result++ = v9;
      }
      while ( v7 != v8 );
    }
  }

  return result;
}
