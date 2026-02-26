int __fastcall jsonp_dtostr(char *a1, size_t a2, int a3)
{
  double v3; // d0
  int v4; // r3
  int v7; // r0
  int v8; // r4
  int v9; // r6
  int v10; // r1
  char *v11; // r0
  char *v12; // r0
  unsigned __int8 *v13; // r4
  int v14; // r3
  unsigned __int8 *v15; // r5
  int v16; // t1
  size_t v17; // r2

  if ( a3 )
  {
    v4 = a3;
  }
  else
  {
    v4 = 17;
  }

  v7 = snprintf(a1, a2, "%.*g", v4, v3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = v7;
    if ( a2 > v7 )
    {
      v10 = *(unsigned __int8 *)localeconv()->decimal_point;
      if ( v10 != 46 )
      {
        v11 = strchr(a1, v10);
        if ( v11 )
        {
          *v11 = 46;
        }
      }

      if ( strchr(a1, 46) )
      {
LABEL_xF74:
        v12 = strchr(a1, 101);
        if ( !v12 )
        {
          return v9;
        }

        goto LABEL_xF7E;
      }

      v12 = strchr(a1, 101);
      if ( v12 )
      {
LABEL_xF7E:
        v13 = (unsigned __int8 *)(v12 + 2);
        v14 = (unsigned __int8)v12[2];
        if ( v12[1] != 45 )
        {
          v15 = (unsigned __int8 *)(v12 + 1);
          if ( v14 != 48 )
          {
LABEL_xF98:
            if ( v15 != v13 )
            {
              v17 = v9 - (v13 - (unsigned __int8 *)a1);
              v9 -= v13 - v15;
              memmove(v15, v13, v17);
            }

            return v9;
          }

          do
          {
LABEL_xF90:
            v16 = *++v13;
          }
          while ( v16 == 48 );

          goto LABEL_xF98;
        }

        if ( v14 == 48 )
        {
          v15 = (unsigned __int8 *)(v12 + 2);
          v13 = (unsigned __int8 *)(v12 + 3);
          if ( v12[3] != 48 )
          {
            goto LABEL_xF98;
          }

          goto LABEL_xF90;
        }

        return v9;
      }

      if ( a2 > v8 + 3 )
      {
        v9 = v8 + 2;
        a1[v8] = 46;
        a1[v8 + 1] = 48;
        a1[v8 + 2] = 0;
        goto LABEL_xF74;
      }
    }
  }

  return -1;
}
