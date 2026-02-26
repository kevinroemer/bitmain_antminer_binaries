int __fastcall ssl_choose_client_version(int a1, int a2, int a3)
{
  int v3; // r7
  int v5; // r3
  int *v6; // r5
  int min_max_version; // r0
  int v8; // r8
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r2
  int v13; // r1
  int v14; // r0
  _BOOL4 v15; // r2
  bool v16; // zf
  int v17; // r6
  int v18; // r3
  int (*v20)(void); // r0
  _BOOL4 v21; // r3
  int *v22; // r2
  int v23; // r1
  _BOOL4 v24; // r3
  int v25; // r3
  int v26; // [sp+Ch] [bp-10h] BYREF
  int v27; // [sp+10h] [bp-Ch] BYREF
  int v28; // [sp+14h] [bp-8h] BYREF

  v3 = *(_DWORD *)a1;
  *(_DWORD *)a1 = a2;
  if ( !tls_parse_extension((_DWORD *)a1, 17u, 768, a3, 0, 0) )
  {
    v17 = 0;
    *(_DWORD *)a1 = v3;
    return v17;
  }

  if ( *(_DWORD *)(a1 + 1100) && *(_DWORD *)a1 != 772 )
  {
    *(_DWORD *)a1 = v3;
    ossl_statem_fatal((_DWORD *)a1, 70, 607, 266, (int)"ssl/statem/statem_lib.c", 1918);
    return 0;
  }

  v5 = **(_DWORD **)(a1 + 4);
  if ( v5 == 65536 )
  {
    v6 = &tls_version_table;
  }
  else
  {
    if ( v5 != 131071 )
    {
      if ( v5 == *(_DWORD *)a1 )
      {
        return 1;
      }

      *(_DWORD *)a1 = v3;
      ossl_statem_fatal((_DWORD *)a1, 70, 607, 266, (int)"ssl/statem/statem_lib.c", 1928);
      return 0;
    }

    v6 = &dtls_version_table;
  }

  min_max_version = ssl_get_min_max_version(a1, &v26, &v27, &v28);
  if ( !min_max_version )
  {
    v8 = *(_DWORD *)a1;
    v9 = v26;
    v10 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48) & 8;
    if ( v10 )
    {
      if ( v8 == 256 )
      {
        if ( v26 == 256 )
        {
          v12 = 65280;

LABEL_xFA0:
          v13 = v27;
          if ( v27 == 256 )
          {
            v14 = 65280;
          }
          else
          {
            v14 = v27;
          }

          v15 = v12 < v14;

LABEL_xFB6:
          if ( v15 )
          {
            v25 = 1964;
          }
          else
          {
            if ( (*(_DWORD *)(a1 + 1264) & 0x80) == 0 )
            {
              v28 = v13;
            }

            if ( v8 == 771 )
            {
              if ( v28 >= 772 )
              {
                v17 = memcmp(&tls12downgrade, (const void *)(*(_DWORD *)(a1 + 124) + 164), 8u);
                if ( !v17 )
                {
                  v18 = 1980;
                  goto LABEL_x1000;
                }
              }
            }
            else
            {
              v16 = v8 == 770;
              if ( v8 <= 770 )
              {
                v16 = v10 == 0;
              }

              if ( v16 && v8 < v28 )
              {
                v17 = strcmp("DOWNGRD", (const char *)(*(_DWORD *)(a1 + 124) + 164));
                if ( !v17 )
                {
                  v18 = 1993;

LABEL_x1000:
                  *(_DWORD *)a1 = v3;
                  ossl_statem_fatal((_DWORD *)a1, 47, 607, 373, (int)"ssl/statem/statem_lib.c", v18);
                  return v17;
                }
              }
            }

            if ( *v6 )
            {
              v20 = (int (*)(void))v6[1];
              v21 = v20 == nullptr;
              if ( v8 != *v6 )
              {
                v21 = 1;
              }

              v22 = v6;
              if ( !v21 )
              {
LABEL_x10BA:
                v17 = 1;
                *(_DWORD *)(a1 + 4) = v20();
                return v17;
              }

              while ( 1 )
              {
                v23 = v22[3];
                if ( !v23 )
                {
                  break;
                }

                v20 = (int (*)(void))v22[4];
                v22 += 3;
                v24 = v20 == nullptr;
                if ( v8 != v23 )
                {
                  v24 = 1;
                }

                if ( !v24 )
                {
                  goto LABEL_x10BA;
                }
              }
            }

            v25 = 2008;
          }

          goto LABEL_x10F2;
        }

        v11 = 65280;
      }
      else
      {
        v11 = *(_DWORD *)a1;
        if ( v26 == 256 )
        {
          v9 = 65280;
        }
      }

      if ( v9 >= v11 )
      {
        if ( v8 == 256 )
        {
          v12 = 65280;
        }
        else
        {
          v12 = *(_DWORD *)a1;
        }

        goto LABEL_xFA0;
      }
    }

    else if ( v8 >= v26 )
    {
      v13 = v27;
      v15 = v8 > v27;
      goto LABEL_xFB6;
    }

    v25 = 1958;

LABEL_x10F2:
    *(_DWORD *)a1 = v3;
    ossl_statem_fatal((_DWORD *)a1, 70, 607, 258, (int)"ssl/statem/statem_lib.c", v25);
    return 0;
  }

  *(_DWORD *)a1 = v3;
  ossl_statem_fatal((_DWORD *)a1, 70, 607, min_max_version, (int)"ssl/statem/statem_lib.c", 1951);
  return 0;
}
