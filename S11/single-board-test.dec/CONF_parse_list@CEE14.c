int __fastcall CONF_parse_list(char *s, int c, int a3, int (__fastcall *a4)(char *, int, int), int a5)
{
  char *v5; // r4
  int v9; // r5
  char *v10; // r6
  const unsigned __int16 *v11; // r3
  char *v12; // r0
  char *v13; // r5
  char *v14; // r6
  const unsigned __int16 *v15; // r1
  char *v16; // r3
  int v17; // t1
  int result; // r0

  v5 = s;
  if ( s )
  {
    while ( 1 )
    {
      if ( a3 )
      {
        v9 = (unsigned __int8)*v5;
        if ( *v5 )
        {
          v10 = v5;
          v11 = *_ctype_b_loc();
          while ( 1 )
          {
            v5 = v10++;
            if ( (v11[v9] & 0x2000) == 0 )
            {
              break;
            }

            v9 = (unsigned __int8)v5[1];
            if ( !v5[1] )
            {
              v5 = v10;
              break;
            }
          }
        }
      }

      v12 = strchr(v5, c);
      v13 = v12;
      if ( v5 == v12 || !*v5 )
      {
        result = a4(nullptr, 0, a5);
        if ( result <= 0 )
        {
          return result;
        }
      }
      else
      {
        v14 = v12 - 1;
        if ( !v12 )
        {
          v14 = &v5[strlen(v5) - 1];
        }

        if ( a3 )
        {
          v15 = *_ctype_b_loc();
          v16 = v14;
          do
          {
            v14 = v16;
            v17 = (unsigned __int8)*v16--;
          }
          while ( (v15[v17] & 0x2000) != 0 );
        }

        result = a4(v5, v14 - v5 + 1, a5);
        if ( result <= 0 )
        {
          return result;
        }
      }

      if ( !v13 )
      {
        return 1;
      }

      v5 = v13 + 1;
    }
  }
  else
  {
    ERR_put_error(14, 119, 115, (int)"conf_mod.c", 567);
    return 0;
  }
}
