bool __fastcall equal_case(char *s1, size_t a2, void *s2, size_t n, __int16 a5)
{
  size_t v5; // r12
  int v6; // r6
  char *v7; // r7
  size_t v8; // r4
  char *v9; // r5
  char *v11; // r6

  v5 = a2;
  if ( a5 < 0 )
  {
    if ( n < a2 && (v6 = (unsigned __int8)*s1, *s1) )
    {
      if ( (a5 & 0x10) != 0 )
      {
        v7 = s1;
        v8 = a2;
        while ( 1 )
        {
          v9 = v7++;
          if ( v6 == 46 )
          {
            break;
          }

          if ( n < --v8 )
          {
            v6 = (unsigned __int8)v9[1];
            if ( v9[1] )
            {
              continue;
            }
          }

          v9 = v7;
          break;
        }
      }
      else
      {
        v11 = s1 + 1;
        v8 = a2;
        do
        {
          --v8;
          v9 = v11++;
        }
        while ( n < v8 && *v9 );
      }
    }
    else
    {
      v8 = a2;
      v9 = s1;
    }

    if ( n == v8 )
    {
      v5 = n;
      return memcmp(v9, s2, v5) == 0;
    }
  }

  if ( n == a2 )
  {
    v9 = s1;
    return memcmp(v9, s2, v5) == 0;
  }

  return 0;
}
