int __fastcall jsonp_dtostr(char *buffer, size_t size, double value, int precision)
{
  double v4; // d0
  int v5; // r3
  int v8; // r0
  int v9; // r4
  int v10; // r6
  int v11; // r1
  char *v12; // r0
  char *v13; // r0
  char *v14; // r4
  char *v15; // r7
  char *v16; // r3
  char *v17; // r2

  if ( LODWORD(value) )
  {
    v5 = LODWORD(value);
  }
  else
  {
    v5 = 17;
  }

  v8 = snprintf(buffer, size, "%.*g", v5, v4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = v8;
    if ( size > v8 )
    {
      v11 = *(unsigned __int8 *)localeconv()->decimal_point;
      if ( v11 != 46 )
      {
        v12 = strchr(buffer, v11);
        if ( v12 )
        {
          *v12 = 46;
        }
      }

      if ( strchr(buffer, 46) )
      {
LABEL_x942:
        v13 = strchr(buffer, 101);
        if ( !v13 )
        {
          return v10;
        }

LABEL_x94C:
        v14 = v13 + 2;
        if ( v13[1] == 45 )
        {
          v15 = v13 + 2;
        }
        else
        {
          v15 = v13 + 1;
        }

        if ( v13[2] == 48 )
        {
          v16 = v13 + 3;
          do
          {
            v14 = v16++;
          }
          while ( *v14 == 48 );
        }

        if ( v14 != v15 )
        {
          v17 = (char *)(buffer - v14 + v10);
          v10 += v15 - v14;
          memmove(v15, v14, (size_t)v17);
        }

        return v10;
      }

      v13 = strchr(buffer, 101);
      if ( v13 )
      {
        goto LABEL_x94C;
      }

      if ( size > v9 + 3 )
      {
        v10 = v9 + 2;
        buffer[v9] = 46;
        buffer[v9 + 1] = 48;
        buffer[v9 + 2] = 0;
        goto LABEL_x942;
      }
    }
  }

  return -1;
}
