int __fastcall jsonp_dtostr(char *buffer, size_t size, double value)
{
  double v3; // d0
  int v6; // r0
  int v7; // r4
  int v8; // r6
  int v9; // r1
  char *v10; // r0
  char *v11; // r0
  char *v12; // r4
  char *v13; // r7
  char *v14; // r3
  char *v15; // r2

  v6 = snprintf(buffer, size, "%.17g", v3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v6;
    if ( size > v6 )
    {
      v9 = *(unsigned __int8 *)localeconv()->decimal_point;
      if ( v9 != 46 )
      {
        v10 = strchr(buffer, v9);
        if ( v10 )
        {
          *v10 = 46;
        }
      }

      if ( strchr(buffer, 46) )
      {
LABEL_x772:
        v11 = strchr(buffer, 101);
        if ( !v11 )
        {
          return v8;
        }

LABEL_x77C:
        v12 = v11 + 2;
        if ( v11[1] == 45 )
        {
          v13 = v11 + 2;
        }
        else
        {
          v13 = v11 + 1;
        }

        if ( v11[2] == 48 )
        {
          v14 = v11 + 3;
          do
          {
            v12 = v14++;
          }
          while ( *v12 == 48 );
        }

        if ( v12 != v13 )
        {
          v15 = (char *)(buffer - v12 + v8);
          v8 += v13 - v12;
          memmove(v13, v12, (size_t)v15);
        }

        return v8;
      }

      v11 = strchr(buffer, 101);
      if ( v11 )
      {
        goto LABEL_x77C;
      }

      if ( size > v7 + 3 )
      {
        v8 = v7 + 2;
        buffer[v7] = 46;
        buffer[v7 + 1] = 48;
        buffer[v7 + 2] = 0;
        goto LABEL_x772;
      }
    }
  }

  return -1;
}
