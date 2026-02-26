void **__fastcall X509V3_parse_list(char *a1)
{
  char *v1; // r0
  char *v2; // r8
  unsigned int v3; // r3
  bool v4; // zf
  char *v5; // r6
  char *v6; // r4
  bool v7; // zf
  unsigned int v8; // r0
  unsigned int v9; // t1
  size_t v10; // r0
  char *v11; // r5
  unsigned int v12; // r0
  char *v13; // r11
  unsigned int v14; // r0
  char *v15; // r5
  bool v16; // zf
  _BYTE *v17; // r11
  int v18; // r3
  int v19; // t1
  bool v20; // zf
  unsigned int v21; // r0
  unsigned int v22; // t1
  size_t v23; // r0
  char *v24; // r6
  unsigned int v25; // r0
  unsigned __int8 *v26; // r9
  char *v27; // r1
  char *v28; // r5
  bool v29; // zf
  unsigned int v30; // t1
  size_t v31; // r0
  char *v32; // r6
  unsigned int v33; // r0
  char *v34; // r7
  unsigned int v35; // r0
  unsigned int v36; // t1
  size_t v37; // r0
  char *v38; // r5
  unsigned int v39; // r0
  unsigned __int8 *v40; // r11
  int v41; // r2
  unsigned int v43; // r0
  unsigned int v44; // t1
  size_t v45; // r0
  char *v46; // r5
  unsigned int v47; // r0
  char *v48; // r6
  void **v49[2]; // [sp+14h] [bp-8h] BYREF

  v49[0] = nullptr;
  v1 = CRYPTO_strdup(a1);
  v2 = v1;
  if ( !v1 )
  {
    ERR_put_error(34, 109, 65, (int)"crypto/x509v3/v3_utl.c", 323);

LABEL_xA7A4:
    CRYPTO_free(v2);
    OPENSSL_sk_pop_free((int)v49[0], (void (__fastcall *)(int))X509V3_conf_free);
    return nullptr;
  }

  v3 = (unsigned __int8)*v1;
  if ( !*v1 )
  {
LABEL_xA786:
    v41 = 386;

LABEL_xA798:
    ERR_put_error(34, 109, 108, (int)"crypto/x509v3/v3_utl.c", v41);
    goto LABEL_xA7A4;
  }

  v4 = v3 == 10;
  if ( v3 != 10 )
  {
    v4 = v3 == 13;
  }

  if ( !v4 )
  {
    v5 = v1;
    v6 = v1;
    if ( v3 == 58 )
    {
      goto LABEL_xA5CC;
    }

    while ( v3 == 44 )
    {
      *v5 = 0;
      v35 = (unsigned __int8)*v6;
      if ( !*v6 )
      {
        goto LABEL_xA7DC;
      }

      while ( ossl_ctype_check(v35, 8) )
      {
        v36 = (unsigned __int8)*++v6;
        v35 = v36;
        if ( !v36 )
        {
          goto LABEL_xA7DC;
        }
      }

      if ( !*v6 )
      {
        goto LABEL_xA7DC;
      }

      v37 = strlen(v6) - 1;
      v38 = &v6[v37];
      if ( &v6[v37] != v6 )
      {
        while ( 1 )
        {
          v39 = (unsigned __int8)*v38;
          v40 = (unsigned __int8 *)v38--;
          if ( !ossl_ctype_check(v39, 8) )
          {
            break;
          }

          if ( v6 == v38 )
          {
            goto LABEL_xA76E;
          }
        }

        v40[1] = 0;

LABEL_xA76E:
        if ( !*v6 )
        {
LABEL_xA7DC:
          v41 = 350;
          goto LABEL_xA798;
        }
      }

      v28 = v5 + 1;
      X509V3_add_value(v6, nullptr, v49);
      v3 = (unsigned __int8)v5[1];
      if ( !v5[1] )
      {
        goto LABEL_xA786;
      }

      while ( 1 )
      {
        v29 = v3 == 13;
        if ( v3 != 13 )
        {
          v29 = v3 == 10;
        }

        if ( v29 )
        {
          v6 = v28;
          v43 = v3;
          goto LABEL_xA7F4;
        }

        v6 = v28;
        v5 = v28;

LABEL_xA5C8:
        if ( v3 != 58 )
        {
          break;
        }

LABEL_xA5CC:
        *v5 = 0;
        v8 = (unsigned __int8)*v6;
        if ( !*v6 )
        {
          goto LABEL_xA790;
        }

        while ( ossl_ctype_check(v8, 8) )
        {
          v9 = (unsigned __int8)*++v6;
          v8 = v9;
          if ( !v9 )
          {
            goto LABEL_xA790;
          }
        }

        if ( !*v6 )
        {
          goto LABEL_xA790;
        }

        v10 = strlen(v6) - 1;
        v11 = &v6[v10];
        if ( &v6[v10] != v6 )
        {
          while ( 1 )
          {
            v12 = (unsigned __int8)*v11;
            v13 = v11--;
            if ( !ossl_ctype_check(v12, 8) )
            {
              break;
            }

            if ( v6 == v11 )
            {
              goto LABEL_xA61C;
            }
          }

          if ( v13 != v6 )
          {
            v13[1] = 0;
          }

LABEL_xA61C:
          if ( !*v6 )
          {
LABEL_xA790:
            v41 = 340;
            goto LABEL_xA798;
          }
        }

        v14 = (unsigned __int8)v5[1];
        v15 = v5 + 1;
        if ( !v5[1] )
        {
          goto LABEL_xA854;
        }

        v16 = v14 == 13;
        if ( v14 != 13 )
        {
          v16 = v14 == 10;
        }

        if ( v16 )
        {
LABEL_xA6D6:
          while ( ossl_ctype_check(v14, 8) )
          {
            v30 = (unsigned __int8)*++v15;
            v14 = v30;
            if ( !v30 )
            {
              goto LABEL_xA854;
            }
          }

          if ( *v15 )
          {
            v31 = strlen(v15) - 1;
            v32 = &v15[v31];
            if ( &v15[v31] == v15 )
            {
              goto LABEL_xA71A;
            }

            while ( 1 )
            {
              v33 = (unsigned __int8)*v32;
              v34 = v32--;
              if ( !ossl_ctype_check(v33, 8) )
              {
                break;
              }

              if ( v15 == v32 )
              {
                goto LABEL_xA712;
              }
            }

            if ( v15 != v34 )
            {
              v34[1] = 0;
            }

LABEL_xA712:
            if ( *v15 )
            {
LABEL_xA71A:
              X509V3_add_value(v6, v15, v49);
              goto LABEL_xA83E;
            }
          }

LABEL_xA854:
          ERR_put_error(34, 109, 109, (int)"crypto/x509v3/v3_utl.c", 379);
          goto LABEL_xA7A4;
        }

        v17 = v5 + 1;
        v18 = (unsigned __int8)v5[1];
        while ( v18 != 44 )
        {
          v19 = (unsigned __int8)*++v17;
          v18 = v19;
          if ( v19 )
          {
            v20 = v18 == 13;
            if ( v18 != 13 )
            {
              v20 = v18 == 10;
            }

            if ( !v20 )
            {
              continue;
            }
          }

          goto LABEL_xA6D6;
        }

        *v17 = 0;
        v21 = (unsigned __int8)v5[1];
        if ( !v5[1] )
        {
          goto LABEL_xA7C6;
        }

        while ( ossl_ctype_check(v21, 8) )
        {
          v22 = (unsigned __int8)*++v15;
          v21 = v22;
          if ( !v22 )
          {
            goto LABEL_xA7C6;
          }
        }

        if ( !*v15 )
        {
          goto LABEL_xA7C6;
        }

        v23 = strlen(v15) - 1;
        v24 = &v15[v23];
        if ( &v15[v23] != v15 )
        {
          while ( 1 )
          {
            v25 = (unsigned __int8)*v24;
            v26 = (unsigned __int8 *)v24--;
            if ( !ossl_ctype_check(v25, 8) )
            {
              break;
            }

            if ( v15 == v24 )
            {
              goto LABEL_xA69E;
            }
          }

          v26[1] = 0;

LABEL_xA69E:
          if ( !*v15 )
          {
LABEL_xA7C6:
            ERR_put_error(34, 109, 109, (int)"crypto/x509v3/v3_utl.c", 364);
            goto LABEL_xA7A4;
          }
        }

        v27 = v15;
        v28 = v17 + 1;
        X509V3_add_value(v6, v27, v49);
        v3 = (unsigned __int8)v17[1];
        if ( !v17[1] )
        {
          goto LABEL_xA786;
        }
      }
    }

    v3 = (unsigned __int8)v5[1];
    if ( v5[1] )
    {
      v7 = v3 == 10;
      if ( v3 != 10 )
      {
        v7 = v3 == 13;
      }

      if ( !v7 )
      {
        ++v5;
        goto LABEL_xA5C8;
      }
    }

    v43 = (unsigned __int8)*v6;
    if ( *v6 )
    {
      goto LABEL_xA7F4;
    }

    goto LABEL_xA786;
  }

  v43 = (unsigned __int8)*v1;
  v6 = v2;

LABEL_xA7F4:
  while ( ossl_ctype_check(v43, 8) )
  {
    v44 = (unsigned __int8)*++v6;
    v43 = v44;
    if ( !v44 )
    {
      goto LABEL_xA786;
    }
  }

  if ( !*v6 )
  {
    goto LABEL_xA786;
  }

  v45 = strlen(v6) - 1;
  v46 = &v6[v45];
  if ( &v6[v45] != v6 )
  {
    while ( 1 )
    {
      v47 = (unsigned __int8)*v46;
      v48 = v46--;
      if ( !ossl_ctype_check(v47, 8) )
      {
        break;
      }

      if ( v6 == v46 )
      {
        goto LABEL_xA82E;
      }
    }

    if ( v6 != v48 )
    {
      v48[1] = 0;
    }

LABEL_xA82E:
    if ( !*v6 )
    {
      goto LABEL_xA786;
    }
  }

  X509V3_add_value(v6, nullptr, v49);

LABEL_xA83E:
  CRYPTO_free(v2);
  return v49[0];
}
