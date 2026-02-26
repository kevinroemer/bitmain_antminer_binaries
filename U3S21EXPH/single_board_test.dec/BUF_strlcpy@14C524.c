unsigned int __fastcall BUF_strlcpy(char *a1, const char *a2, unsigned int a3)
{
  char v3; // r4
  char *v4; // r6
  const char *v5; // r5
  char *v6; // r3
  int v7; // t1
  unsigned int v8; // r7

  if ( a3 <= 1 )
  {
    v8 = a3;
    if ( !a3 )
    {
      return v8 + sub_4B2A4(a2);
    }

    v8 = 0;
  }
  else
  {
    v3 = *a2;
    if ( *a2 )
    {
      v4 = a1;
      v5 = a2 + 1;
      v6 = a1;
      do
      {
        --a3;
        *v6++ = v3;
        a2 = v5;
        a1 = v6;
        v8 = v6 - v4;
        if ( a3 == 1 )
        {
          break;
        }

        v7 = *(unsigned __int8 *)v5++;
        v3 = v7;
      }
      while ( v7 );
    }
    else
    {
      v8 = *(unsigned __int8 *)a2;
    }
  }

  *a1 = 0;
  return v8 + sub_4B2A4(a2);
}
