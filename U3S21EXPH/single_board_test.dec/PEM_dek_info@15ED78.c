size_t __fastcall PEM_dek_info(char *a1, const char *a2, int a3, unsigned __int8 *a4)
{
  size_t result; // r0
  int v9; // r7
  unsigned __int8 *v10; // r3
  char *v11; // r1
  char v12; // t1

  BUF_strlcat(a1, "DEK-Info: ", 1024u);
  BUF_strlcat(a1, a2, 1024u);
  BUF_strlcat(a1, ",", 1024u);
  result = sub_4B2A4(a1);
  v9 = result + 2 * a3;
  if ( v9 < 1024 )
  {
    if ( a3 <= 0 )
    {
      v9 = result;
    }
    else
    {
      v10 = a4;
      v11 = &a1[result];
      do
      {
        result = *v10 >> 4;
        *v11 = map_17160[result];
        v12 = *v10++;
        v11[1] = map_17160[v12 & 0xF];
        v11 += 2;
      }
      while ( v10 != &a4[a3] );
    }

    a1[v9] = 10;
    a1[v9 + 1] = 0;
  }

  return result;
}
