bool __fastcall ssl_version_supported(int a1, int a2, int *a3)
{
  int v3; // r3
  int v4; // r3
  int *v5; // r4
  _DWORD *v8; // r6
  int v9; // r2
  int v10; // r8
  int v11; // r2
  int v13; // r1
  int (__fastcall *v14)(int); // r3
  int v15; // r3
  int v16; // r11
  int v17; // r5
  int v18; // r3
  int v19; // t1
  int v20; // r2
  _BOOL4 v21; // r3
  int v22; // r3
  int v23; // r2
  int v24; // r0
  unsigned int v25; // r5
  int i; // r11
  int v27; // r1
  int v28; // r3
  int v29; // r0
  int curve_name; // r0

  v3 = **(_DWORD **)(a1 + 4);
  if ( v3 == 65536 )
  {
    v4 = 772;
    v5 = &tls_version_table;
  }
  else
  {
    if ( v3 != 131071 )
    {
      return *(_DWORD *)a1 == a2;
    }

    v4 = 65277;
    v5 = &dtls_version_table;
  }

  v8 = (_DWORD *)a1;
  v9 = *(_DWORD *)(a1 + 4);
  if ( a2 == 256 )
  {
    v10 = 65280;
  }
  else
  {
    v10 = a2;
  }

  while ( 1 )
  {
    v11 = *(_DWORD *)(v9 + 100);
    if ( a2 != v4 )
    {
      *(_DWORD *)(v11 + 48);
      if ( (*(_DWORD *)(v11 + 48) & 8) != 0 )
      {
        if ( v4 == 256 )
        {
          v4 = 65280;
        }

        if ( v10 <= v4 )
        {
          return 0;
        }
      }

      else if ( a2 >= v4 )
      {
        return 0;
      }

      goto LABEL_x46E4;
    }

    v14 = (int (__fastcall *)(int))v5[1];
    if ( !v14 )
    {
      goto LABEL_x46E4;
    }

    a1 = v14(a1);
    v15 = v8[317];
    v16 = a1;
    v17 = *(_DWORD *)a1;
    if ( v15 && v17 != v15 )
    {
      if ( (*(_DWORD *)(*(_DWORD *)(v8[1] + 100) + 48) & 8) != 0 )
      {
        if ( v17 == 256 )
        {
          if ( v15 == 256 )
          {
            goto LABEL_x46B8;
          }

          v20 = 65280;
        }
        else
        {
          v20 = *(_DWORD *)a1;
          if ( v15 == 256 )
          {
            v15 = 65280;
          }
        }

        if ( v20 > v15 )
        {
          goto LABEL_x46E4;
        }
      }

      else if ( v17 < v15 )
      {
        goto LABEL_x46E4;
      }
    }

LABEL_x46B8:
    a1 = ssl_security((int)v8, 9);
    if ( !a1 )
    {
      goto LABEL_x46E4;
    }

    v18 = v8[318];
    if ( v18 && v17 != v18 )
    {
      if ( (*(_DWORD *)(*(_DWORD *)(v8[1] + 100) + 48) & 8) != 0 )
      {
        if ( v17 == 256 )
        {
          if ( v18 == 256 )
          {
            goto LABEL_x46E4;
          }

          v17 = 65280;
        }

        else if ( v18 == 256 )
        {
          v18 = 65280;
        }

        if ( v18 >= v17 )
        {
          goto LABEL_x46E4;
        }
      }

      else if ( v17 >= v18 )
      {
        goto LABEL_x46E4;
      }
    }

    if ( (v8[315] & *(_DWORD *)(v16 + 8)) == 0
      && ((*(_DWORD *)(v16 + 4) & 2) == 0 || (*(_DWORD *)(v8[257] + 16) & 0x30000) == 0) )
    {
      v21 = a2 != 772;
      if ( !v8[7] )
      {
        v21 = 1;
      }

      if ( v21 )
      {
        goto LABEL_x477A;
      }

      v22 = v8[308];
      if ( v22 )
      {
        v23 = v8[376];
        if ( v23 )
        {
          break;
        }
      }
    }

LABEL_x46E4:
    __pld(v5 + 6);
    v19 = v5[3];
    v5 += 3;
    v4 = v19;
    if ( !v19 )
    {
      return 0;
    }

    v9 = v8[1];
  }

  if ( !*(_DWORD *)(v22 + 304) && !*(_DWORD *)(v23 + 304) && !v8[305] && !v8[306] )
  {
    v25 = *(_DWORD *)(v8[257] + 224);
    if ( !v25 )
    {
      for ( i = 1; ; ++i )
      {
        if ( v25 != 2
          && (v25 < 2 || v25 - 4 > 2)
          && (v27 = v8[257], v28 = v27 + 20 * v25, *(_DWORD *)(v28 + 20))
          && *(_DWORD *)(v28 + 24) )
        {
          if ( v25 != 3 )
          {
            break;
          }

          a1 = EVP_PKEY_get0_EC_KEY(*(_DWORD *)(v27 + 84));
          if ( a1 )
          {
            v29 = EC_KEY_get0_group(a1);
            curve_name = EC_GROUP_get_curve_name(v29);
            a1 = tls_check_sigalg_curve(v8, curve_name);
            if ( a1 )
            {
              break;
            }
          }
        }

        else if ( i == 9 )
        {
          goto LABEL_x46E4;
        }

        ++v25;
      }
    }
  }

LABEL_x477A:
  v13 = 1;
  if ( a3 )
  {
    v24 = ((int (__fastcall *)(int))v5[1])(a1);
    v13 = 1;
    *a3 = v24;
  }

  return v13;
}
