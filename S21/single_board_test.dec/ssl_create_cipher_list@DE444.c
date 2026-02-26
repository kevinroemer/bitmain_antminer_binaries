int __fastcall ssl_create_cipher_list(int a1, int a2, int *a3, int *a4, char *s1, int a6)
{
  bool v6; // zf
  int v7; // r7
  int v9; // r0
  int v10; // r2
  int v11; // r8
  int v12; // r4
  int v13; // r9
  _DWORD *v14; // r0
  _DWORD *v15; // r2
  int *v16; // r1
  int v17; // r0
  int v18; // r3
  int v19; // r3
  int *v20; // r0
  int *v21; // r4
  int *i; // r3
  _DWORD *v23; // r3
  int v24; // r2
  int v25; // r2
  int v26; // r2
  int v27; // r2
  int v28; // r0
  int v29; // r1
  int v30; // r2
  int v31; // r4
  int v32; // r6
  int v33; // r0
  bool v34; // cc
  int v35; // r1
  int *v36; // r5
  int v38; // r5
  int v39; // r2
  _DWORD *v40; // r3
  int v41; // r0
  char *v42; // r3
  int v43; // r6
  int v45; // [sp+20h] [bp-2Ch]
  int v46; // [sp+24h] [bp-28h]
  int v47; // [sp+28h] [bp-24h]
  int v48; // [sp+2Ch] [bp-20h]
  int v49; // [sp+30h] [bp-1Ch]
  int *v52; // [sp+40h] [bp-Ch] BYREF
  _DWORD *v53[2]; // [sp+44h] [bp-8h] BYREF

  v52 = nullptr;
  v6 = a4 == nullptr;
  if ( a4 )
  {
    v6 = s1 == nullptr;
  }

  v7 = v6;
  if ( !a3 )
  {
    v7 |= 1u;
  }

  v53[0] = nullptr;
  if ( v7 )
  {
    return 0;
  }

  v9 = strncmp(s1, "SUITEB128ONLY", 13u);
  if ( !v9 )
  {
    v10 = 65536;

LABEL_xE494:
    *(_DWORD *)(a6 + 16) = *(_DWORD *)(a6 + 16) & 0xFFFCFFFF | v10;
    goto LABEL_xE4A2;
  }

  if ( !strncmp(s1, "SUITEB128C2", 11u) )
  {
    v9 = 1;
    v10 = 196608;
    goto LABEL_xE494;
  }

  v9 = strncmp(s1, "SUITEB128", 9u);
  if ( !v9 )
  {
    v10 = 196608;
    goto LABEL_xE494;
  }

  v9 = strncmp(s1, "SUITEB192", 9u);
  if ( !v9 )
  {
    v10 = 131072;
    goto LABEL_xE494;
  }

  v10 = *(_DWORD *)(a6 + 16) & 0x30000;
  if ( !v10 )
  {
LABEL_xE4C6:
    v47 = disabled_mkey_mask;
    v48 = disabled_auth_mask;
    v46 = disabled_enc_mask;
    v49 = disabled_mac_mask;
    v11 = (*(int (**)(void))(a1 + 88))();
    v45 = CRYPTO_malloc(20 * v11, "ssl/ssl_ciph.c", 1442);
    if ( !v45 )
    {
      ERR_put_error(20, 166, 65, "ssl/ssl_ciph.c", 1444);
      return 0;
    }

    if ( v11 <= 0 )
    {
      goto LABEL_xE5BE;
    }

    v12 = 0;
    v13 = 0;
    while ( 1 )
    {
      v14 = (_DWORD *)(*(int (__fastcall **)(int))(a1 + 92))(v13);
      if ( !v14 || !*v14 || (v47 & v14[4]) != 0 || (v48 & v14[5]) != 0 || (v46 & v14[6]) != 0 || (v49 & v14[7]) != 0 )
      {
        goto LABEL_xE558;
      }

      if ( (*(_DWORD *)(*(_DWORD *)(a1 + 100) + 48) & 8) != 0 )
      {
        if ( v14[10] )
        {
          goto LABEL_xE992;
        }

LABEL_xE558:
        if ( v11 == ++v13 )
        {
          goto LABEL_xE560;
        }
      }
      else
      {
        if ( !v14[8] )
        {
          goto LABEL_xE558;
        }

LABEL_xE992:
        v39 = 5 * v12;
        ++v13;
        ++v12;
        *(_DWORD *)(v45 + 4 * v39) = v14;
        v40 = (_DWORD *)(v45 + 4 * v39);
        v40[3] = 0;
        v40[4] = 0;
        v40[1] = 0;
        if ( v11 == v13 )
        {
LABEL_xE560:
          if ( v12 )
          {
            v15 = (_DWORD *)v45;
            *(_DWORD *)(v45 + 16) = 0;
            if ( v12 == 1 )
            {
              v16 = (int *)v45;
            }
            else
            {
              *(_DWORD *)(v45 + 12) = v45 + 20;
              if ( v12 == 2 )
              {
                v17 = 8;
              }
              else
              {
                v17 = 4 * v12;
                v18 = v45 + 40;
                do
                {
                  *(_DWORD *)(v18 - 8) = v18;
                  *(_DWORD *)(v18 - 4) = v18 - 40;
                  v18 += 20;
                }
                while ( v18 != v45 + 20 * v12 );
              }

              v19 = 4 * (v17 + v12);
              v16 = (int *)v45;
              v15 = (_DWORD *)(v19 - 20 + v45);
              v15[4] = v19 - 40 + v45;
            }

            v52 = v16;
            v53[0] = v15;
            v15[3] = 0;
          }

LABEL_xE5BE:
          ssl_cipher_apply_rule_constprop_5((_DWORD *)4, 8, 0, 0, 0, 1, -1, &v52, v53);
          ssl_cipher_apply_rule_constprop_5((_DWORD *)4, 0, 0, 0, 0, 1, -1, &v52, v53);
          ssl_cipher_apply_rule_constprop_5((_DWORD *)4, 0, 0, 0, 0, 3, -1, &v52, v53);
          ssl_cipher_apply_rule_constprop_5(nullptr, 0, 12288, 0, 0, 1, -1, &v52, v53);
          ssl_cipher_apply_rule_constprop_5(nullptr, 0, 524288, 0, 0, 1, -1, &v52, v53);
          ssl_cipher_apply_rule_constprop_5(nullptr, 0, (int)&loc_3C0BE + 2, 0, 0, 1, -1, &v52, v53);
          ssl_cipher_apply_rule_constprop_5(nullptr, 0, 0, 0, 0, 1, -1, &v52, v53);
          ssl_cipher_apply_rule_constprop_5(nullptr, 0, 0, 1, 0, 4, -1, &v52, v53);
          ssl_cipher_apply_rule_constprop_5(nullptr, 4, 0, 0, 0, 4, -1, &v52, v53);
          ssl_cipher_apply_rule_constprop_5((_DWORD *)1, 0, 0, 0, 0, 4, -1, &v52, v53);
          ssl_cipher_apply_rule_constprop_5((_DWORD *)8, 0, 0, 0, 0, 4, -1, &v52, v53);
          ssl_cipher_apply_rule_constprop_5(nullptr, 0, 4, 0, 0, 4, -1, &v52, v53);
          if ( ssl_cipher_strength_sort(&v52, v53) )
          {
            ssl_cipher_apply_rule_constprop_5(nullptr, 0, 0, 0, 771, 6, -1, &v52, v53);
            ssl_cipher_apply_rule_constprop_5(nullptr, 0, 0, 64, 0, 6, -1, &v52, v53);
            ssl_cipher_apply_rule_constprop_5((_DWORD *)6, 0, 0, 0, 0, 6, -1, &v52, v53);
            ssl_cipher_apply_rule_constprop_5((_DWORD *)6, 0, 0, 64, 0, 6, -1, &v52, v53);
            ssl_cipher_apply_rule_constprop_5(nullptr, 0, 0, 0, 0, 3, -1, &v52, v53);
            v20 = (int *)CRYPTO_malloc(4 * (v11 + 77), "ssl/ssl_ciph.c", 1555);
            v21 = v20;
            if ( v20 )
            {
              for ( i = v52; i; i = (int *)i[3] )
              {
                *v20++ = *i;
              }

              v23 = &cipher_aliases;
              do
              {
                v24 = v23[4];
                __pld(v23 + 116);
                if ( !v24 || (~v47 & v24) != 0 )
                {
                  v25 = v23[5];
                  if ( !v25 || (~v48 & v25) != 0 )
                  {
                    v26 = v23[6];
                    if ( !v26 || (~v46 & v26) != 0 )
                    {
                      v27 = v23[7];
                      if ( !v27 || (~v49 & v27) != 0 )
                      {
                        *v20++ = (int)v23;
                      }
                    }
                  }
                }

                v23 += 16;
              }
              while ( v23 != (_DWORD *)&GOST_KX_MESSAGE_it );

              *v20 = 0;
              if ( !strncmp(s1, "DEFAULT", 7u) )
              {
                v41 = ssl_cipher_process_rulestr_isra_3(
                        "ALL:!COMPLEMENTOFDEFAULT:!eNULL",
                        &v52,
                        (int *)v53,
                        (_DWORD **)v21,
                        (unsigned int *)(a6 + 252));
                v42 = s1[7] == 58 ? s1 + 8 : s1 + 7;
                s1 = v42;
                if ( !v41 )
                {
                  CRYPTO_free(v21, "ssl/ssl_ciph.c", 1582);
                  goto LABEL_xEA00;
                }
              }

              if ( !*s1 )
              {
                v28 = CRYPTO_free(v21, "ssl/ssl_ciph.c", 1582);
                goto LABEL_xE864;
              }

              v43 = ssl_cipher_process_rulestr_isra_3(
                      (unsigned __int8 *)s1,
                      &v52,
                      (int *)v53,
                      (_DWORD **)v21,
                      (unsigned int *)(a6 + 252));
              v28 = CRYPTO_free(v21, "ssl/ssl_ciph.c", 1582);
              if ( !v43 )
              {
LABEL_xEA00:
                CRYPTO_free(v45, "ssl/ssl_ciph.c", 1585);
                return 0;
              }

LABEL_xE864:
              v31 = OPENSSL_sk_new_null(v28);
              if ( v31 )
              {
                v32 = 0;
                while ( 1 )
                {
                  v34 = v32 < OPENSSL_sk_num(a2, v29, v30);
                  v35 = v32++;
                  if ( !v34 )
                  {
                    break;
                  }

                  v33 = OPENSSL_sk_value(a2, v35);
                  if ( !OPENSSL_sk_push(v31, v33) )
                  {
                    CRYPTO_free(v45, "ssl/ssl_ciph.c", 1602);
                    OPENSSL_sk_free(v31);
                    return 0;
                  }
                }

                v36 = v52;
                if ( v52 )
                {
                  while ( !v36[1] || OPENSSL_sk_push(v31, *v36) )
                  {
                    v36 = (int *)v36[3];
                    if ( !v36 )
                    {
                      goto LABEL_xE932;
                    }
                  }

                  CRYPTO_free(v45, "ssl/ssl_ciph.c", 1615);
                  OPENSSL_sk_free(v31);
                }
                else
                {
LABEL_xE932:
                  CRYPTO_free(v45, "ssl/ssl_ciph.c", 1624);
                  v38 = OPENSSL_sk_dup(v31);
                  if ( v38 )
                  {
                    OPENSSL_sk_free(*a4);
                    *a4 = v38;
                    OPENSSL_sk_set_cmp_func(v38, ssl_cipher_ptr_id_cmp);
                    OPENSSL_sk_sort(*a4);
                    OPENSSL_sk_free(*a3);
                    *a3 = v31;
                    return v31;
                  }

                  OPENSSL_sk_free(v31);
                }
              }
              else
              {
                CRYPTO_free(v45, "ssl/ssl_ciph.c", 1594);
              }
            }
            else
            {
              CRYPTO_free(v45, "ssl/ssl_ciph.c", 1557);
              ERR_put_error(20, 166, 65, "ssl/ssl_ciph.c", 1558);
            }
          }
          else
          {
            CRYPTO_free(v45, "ssl/ssl_ciph.c", 1511);
          }

          return 0;
        }
      }
    }
  }

  v9 = 0;

LABEL_xE4A2:
  if ( (*(_DWORD *)(*(_DWORD *)(a1 + 100) + 48) & 0x10) != 0 )
  {
    switch ( v10 )
    {
      case 131072:
        s1 = "ECDHE-ECDSA-AES256-GCM-SHA384";
        break;

      case 196608:
        if ( v9 )
        {
          s1 = "ECDHE-ECDSA-AES256-GCM-SHA384";
        }
        else
        {
          s1 = "ECDHE-ECDSA-AES128-GCM-SHA256:ECDHE-ECDSA-AES256-GCM-SHA384";
        }

        break;

      case 65536:
        s1 = "ECDHE-ECDSA-AES128-GCM-SHA256";
        break;
    }

    goto LABEL_xE4C6;
  }

  ERR_put_error(20, 331, 158, "ssl/ssl_ciph.c", 1248);
  return 0;
}
