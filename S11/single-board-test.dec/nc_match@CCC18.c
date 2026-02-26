int __fastcall nc_match(_DWORD *a1, int *a2)
{
  int v2; // r7
  signed int i; // r4
  _DWORD *v6; // r0
  _DWORD *v7; // r2
  int result; // r0
  int *v9; // r3
  int *v10; // r2
  const char *v11; // r0
  const char *v12; // lr
  int v13; // r2
  int v14; // r3
  int v15; // r8
  int v16; // r9
  signed int v17; // r2
  signed int j; // r4
  _DWORD *v19; // r0
  _DWORD *v20; // r2
  int v21; // r7
  int v22; // r8
  signed int v23; // r2
  int *v24; // r3
  int *v25; // r2
  const char *v26; // r0
  const char *v27; // r1
  int v28; // r2
  int v29; // r3
  int v30; // r1

  v2 = 0;
  for ( i = 0; i < sk_num(*a2); ++i )
  {
    v6 = (_DWORD *)sk_value((_DWORD *)*a2, i);
    v7 = (_DWORD *)*v6;
    if ( *a1 == *(_DWORD *)*v6 )
    {
      if ( v6[1] || v6[2] )
      {
        return 49;
      }

      if ( v2 != 2 )
      {
        if ( !v2 )
        {
          v2 = 1;
        }

        switch ( *a1 )
        {
          case 1:
            result = nc_email((_DWORD *)a1[1], (_DWORD *)v7[1]);
            if ( !result )
            {
              break;
            }

            goto LABEL_xCC4;

          case 2:
            v9 = (int *)v7[1];
            v10 = (int *)a1[1];
            v11 = (const char *)v9[2];
            v12 = (const char *)v10[2];
            if ( !*v11 )
            {
              break;
            }

            v13 = *v10;
            v14 = *v9;
            if ( v13 <= v14 || (v12 += v13 - v14, *v11 == 46) || *(v12 - 1) == 46 )
            {
              if ( !strcasecmp(v11, v12) )
              {
                break;
              }
            }

            continue;

          case 4:
            v15 = a1[1];
            v16 = v7[1];
            if ( *(_DWORD *)(v15 + 4) && i2d_X509_NAME(a1[1], 0) < 0
              || *(_DWORD *)(v16 + 4) && i2d_X509_NAME(v16, 0) < 0 )
            {
              return 17;
            }

            v17 = *(_DWORD *)(v16 + 16);
            if ( v17 <= *(_DWORD *)(v15 + 16) && !memcmp(*(const void **)(v16 + 12), *(const void **)(v15 + 12), v17) )
            {
              break;
            }

            continue;

          case 6:
            result = nc_uri(a1[1], (signed int *)v7[1]);
            if ( !result )
            {
              break;
            }

LABEL_xCC4:
            if ( result != 47 )
            {
              return result;
            }

            continue;

          default:
            return 51;
        }
      }

      v2 = 2;
    }
  }

  if ( v2 == 1 )
  {
    return 47;
  }

  for ( j = 0; j < sk_num(a2[1]); ++j )
  {
    v19 = (_DWORD *)sk_value((_DWORD *)a2[1], j);
    v20 = (_DWORD *)*v19;
    if ( *a1 == *(_DWORD *)*v19 )
    {
      if ( v19[1] || v19[2] )
      {
        return 49;
      }

      switch ( *a1 )
      {
        case 1:
          result = nc_email((_DWORD *)a1[1], (_DWORD *)v20[1]);
          goto LABEL_xD1C;

        case 2:
          v24 = (int *)v20[1];
          v25 = (int *)a1[1];
          v26 = (const char *)v24[2];
          v27 = (const char *)v25[2];
          if ( *v26 )
          {
            v28 = *v25;
            v29 = *v24;
            if ( v28 > v29 )
            {
              v27 += v28 - v29;
              if ( *v26 != 46 && *(v27 - 1) != 46 )
              {
                continue;
              }
            }

            if ( strcasecmp(v26, v27) )
            {
              continue;
            }
          }

          return 48;

        case 4:
          v21 = a1[1];
          v22 = v20[1];
          if ( *(_DWORD *)(v21 + 4) && i2d_X509_NAME(a1[1], 0) < 0 || *(_DWORD *)(v22 + 4) && i2d_X509_NAME(v22, 0) < 0 )
          {
            return 17;
          }

          v23 = *(_DWORD *)(v22 + 16);
          if ( v23 <= *(_DWORD *)(v21 + 16) && !memcmp(*(const void **)(v22 + 12), *(const void **)(v21 + 12), v23) )
          {
            return 48;
          }

          break;

        case 6:
          result = nc_uri(a1[1], (signed int *)v20[1]);

LABEL_xD1C:
          if ( !result )
          {
            return 48;
          }

          if ( result == 47 )
          {
            continue;
          }

          return result;

        default:
          v30 = v19[2];
          return 51;
      }
    }
  }

  return 0;
}
