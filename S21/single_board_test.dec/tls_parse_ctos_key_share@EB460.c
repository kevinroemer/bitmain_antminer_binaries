int __fastcall tls_parse_ctos_key_share(_DWORD *a1, unsigned __int8 **a2)
{
  unsigned int v4; // r2
  int v5; // r3
  unsigned int v6; // r2
  unsigned int v7; // r5
  unsigned __int8 *v8; // r4
  unsigned __int8 *v9; // r3
  int v10; // r3
  int v11; // r1
  int v12; // r2
  unsigned __int8 *v13; // r3
  int v14; // r11
  int v15; // r4
  int v16; // r11
  unsigned int v17; // r5
  unsigned __int8 *v18; // r9
  unsigned int v19; // r7
  int v20; // r1
  int v21; // r8
  int v22; // r4
  int param_group; // r0
  int v24; // r3
  int v25; // [sp+Ch] [bp-10h]
  int v26; // [sp+10h] [bp-Ch] BYREF
  int v27; // [sp+14h] [bp-8h] BYREF

  if ( a1[35] && (a1[361] & 2) == 0 )
  {
    return 1;
  }

  if ( *(_DWORD *)(a1[31] + 856) )
  {
    ossl_statem_fatal(a1, 80, 463, 68, "ssl/statem/extensions_srvr.c", 631);
    return 0;
  }

  v4 = (unsigned int)a2[1];
  if ( v4 > 1 )
  {
    v5 = (int)*a2;
    v6 = v4 - 2;
    v7 = (*a2)[1] | (**a2 << 8);
    if ( v7 <= v6 )
    {
      v8 = (unsigned __int8 *)(v5 + 2);
      v9 = (unsigned __int8 *)(v5 + 2 + v7);
      if ( v7 == v6 )
      {
        *a2 = v9;
        a2[1] = nullptr;
        tls1_get_supported_groups(a1, &v26, &v27);
        v25 = a1[350];
        if ( !v25 )
        {
          ossl_statem_fatal(a1, 109, 463, 209, "ssl/statem/extensions_srvr.c", 652);
          return 0;
        }

        v10 = a1[31];
        v11 = a1[351];
        v12 = *(unsigned __int16 *)(v10 + 854);
        if ( *(_WORD *)(v10 + 854) )
        {
          if ( !v7 )
          {
            ossl_statem_fatal(a1, 47, 463, 108, "ssl/statem/extensions_srvr.c", 663);
            return 0;
          }

          v13 = v8;
          v14 = 0;
        }
        else
        {
          v13 = v8;
          v14 = v12;
        }

        v15 = v14;
        v16 = a1[351];
        while ( v7 )
        {
          if ( v7 <= 3 )
          {
            goto LABEL_x540;
          }

          v17 = v7 - 4;
          v18 = v13 + 4;
          v19 = v13[3] | (v13[2] << 8);
          if ( v19 > v17 || (v7 = v17 - v19, !v19) )
          {
LABEL_x540:
            ossl_statem_fatal(a1, 50, 463, 159, "ssl/statem/extensions_srvr.c", 672);
            return 0;
          }

          if ( v15 )
          {
            goto LABEL_x5AE;
          }

          v20 = a1[31];
          v21 = v13[1] | (*v13 << 8);
          if ( *(_WORD *)(v20 + 854) && (*(unsigned __int16 *)(v20 + 854) != v21 || v7) )
          {
            ossl_statem_fatal(a1, 47, 463, 108, "ssl/statem/extensions_srvr.c", 691);
            return 0;
          }

          if ( !check_in_list(a1, _byteswap_ushort(*(_WORD *)v13), v16, v25, 0) )
          {
            ossl_statem_fatal(a1, 47, 463, 108, "ssl/statem/extensions_srvr.c", 698);
            return 0;
          }

          if ( check_in_list(a1, (unsigned __int16)v21, v26, v27, 1) )
          {
            v22 = a1[31];
            param_group = ssl_generate_param_group((unsigned __int16)v21);
            *(_DWORD *)(v22 + 856) = param_group;
            if ( !param_group )
            {
              ossl_statem_fatal(a1, 80, 463, 314, "ssl/statem/extensions_srvr.c", 710);
              return 0;
            }

            v24 = a1[31];
            *(_WORD *)(v24 + 854) = v21;
            if ( !EVP_PKEY_set1_tls_encodedpoint(*(_DWORD *)(v24 + 856), v18, v19) )
            {
              ossl_statem_fatal(a1, 47, 463, 306, "ssl/statem/extensions_srvr.c", 720);
              return 0;
            }

            v15 = 1;
            v13 = &v18[v19];
          }
          else
          {
LABEL_x5AE:
            v13 = &v18[v19];
          }
        }

        return 1;
      }
    }
  }

  ossl_statem_fatal(a1, 50, 463, 159, "ssl/statem/extensions_srvr.c", 637);
  return 0;
}
