int *__fastcall v2i_IPAddrBlocks(int a1, int a2, _DWORD *a3)
{
  signed int i; // r11
  _DWORD *v5; // r6
  const char *v6; // r10
  int v7; // r7
  char *v8; // r4
  size_t v9; // r0
  int v10; // r2
  size_t v11; // r3
  bool v12; // zf
  char *v13; // r1
  int v14; // t1
  bool v15; // zf
  size_t v16; // r5
  const char *v18; // r5
  unsigned int v19; // r0
  int v20; // r2
  int v21; // r1
  int v22; // r2
  char *v23; // r5
  bool v24; // zf
  char *v25; // r3
  int v26; // r1
  bool v27; // zf
  size_t v28; // r0
  size_t v29; // r2
  unsigned int v30; // r0
  int v31; // r2
  bool v32; // zf
  char *v33; // r3
  int v34; // r2
  bool v35; // zf
  char *v36; // r4
  int v37; // r3
  bool v38; // zf
  char *v39; // r3
  int v40; // r2
  bool v41; // zf
  char *v42; // r1
  int v43; // [sp+10h] [bp-54h]
  unsigned int *v44; // [sp+14h] [bp-50h]
  int *v45; // [sp+18h] [bp-4Ch]
  size_t v46; // [sp+1Ch] [bp-48h]
  int v47; // [sp+1Ch] [bp-48h]
  int v48; // [sp+20h] [bp-44h]
  char *endptr; // [sp+38h] [bp-2Ch] BYREF
  unsigned int v50; // [sp+3Ch] [bp-28h] BYREF
  _BYTE v51[16]; // [sp+40h] [bp-24h] BYREF
  _BYTE s2[20]; // [sp+50h] [bp-14h] BYREF

  v45 = (int *)OPENSSL_sk_new(IPAddressFamily_cmp);
  if ( !v45 )
  {
    ERR_put_error(34, 159, 65, (int)"crypto/x509v3/v3_addr.c", 912);
    return nullptr;
  }

  for ( i = 0; i < OPENSSL_sk_num((int)a3); ++i )
  {
    v5 = (_DWORD *)OPENSSL_sk_value(a3, i);
    if ( !name_cmp(v5[1], "IPv4") )
    {
      v6 = "0123456789.";
      v7 = 4;
      v43 = 1;

LABEL_xD64A:
      v44 = nullptr;
      v8 = CRYPTO_strdup((char *)v5[2]);
      goto LABEL_xD65C;
    }

    if ( !name_cmp(v5[1], "IPv6") )
    {
      v43 = 2;
      v7 = 16;
      v6 = "0123456789.:abcdefABCDEF";
      goto LABEL_xD64A;
    }

    if ( name_cmp(v5[1], "IPv4-SAFI") )
    {
      if ( name_cmp(v5[1], "IPv6-SAFI") )
      {
        v8 = nullptr;
        ERR_put_error(34, 159, 115, (int)"crypto/x509v3/v3_addr.c", 935);
        ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);
        goto LABEL_xD704;
      }

      v43 = 2;
      v7 = 16;
      v6 = "0123456789.:abcdefABCDEF";
    }
    else
    {
      v6 = "0123456789.";
      v7 = 4;
      v43 = 1;
    }

    v30 = strtoul((const char *)v5[2], &endptr, 0);
    v50 = v30;
    v31 = (unsigned __int8)*endptr;
    v32 = v31 == 32;
    if ( v31 != 32 )
    {
      v32 = v31 == 9;
    }

    if ( v32 )
    {
      v33 = endptr + 1;
      do
      {
        v42 = v33++;
        v34 = (unsigned __int8)*v42;
        v35 = v34 == 32;
        if ( v34 != 32 )
        {
          v35 = v34 == 9;
        }
      }
      while ( v35 );
    }
    else
    {
      v42 = endptr;
    }

    if ( v30 > 255 )
    {
      endptr = v42;

LABEL_xD90A:
      v8 = nullptr;
      ERR_put_error(34, 159, 164, (int)"crypto/x509v3/v3_addr.c", 959);
      ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);

LABEL_xD704:
      CRYPTO_free(v8);
      OPENSSL_sk_pop_free((int)v45, (void (__fastcall *)(int))IPAddressFamily_free);
      return nullptr;
    }

    v36 = v42 + 1;
    endptr = v42 + 1;
    if ( *v42 != 58 )
    {
      goto LABEL_xD90A;
    }

    v37 = (unsigned __int8)v42[1];
    v38 = v37 == 9;
    if ( v37 != 9 )
    {
      v38 = v37 == 32;
    }

    if ( v38 )
    {
      v39 = v42 + 2;
      do
      {
        v36 = v39++;
        v40 = (unsigned __int8)*v36;
        v41 = v40 == 9;
        if ( v40 != 9 )
        {
          v41 = v40 == 32;
        }
      }
      while ( v41 );
    }

    endptr = v36;
    v44 = &v50;
    v8 = CRYPTO_strdup(v36);

LABEL_xD65C:
    if ( !v8 )
    {
      v20 = 969;

LABEL_xD98A:
      ERR_put_error(34, 159, 65, (int)"crypto/x509v3/v3_addr.c", v20);
      goto LABEL_xD704;
    }

    if ( !strcmp(v8, "inherit") )
    {
      if ( !X509v3_addr_add_inherit(v45, v43, v44) )
      {
        ERR_put_error(34, 159, 165, (int)"crypto/x509v3/v3_addr.c", 980);
        ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);
        goto LABEL_xD704;
      }
    }
    else
    {
      v9 = strspn(v8, v6);
      v10 = (unsigned __int8)v8[v9];
      v11 = v9;
      v12 = v10 == 32;
      if ( v10 != 32 )
      {
        v12 = v10 == 9;
      }

      if ( v12 )
      {
        v13 = &v8[v9];
        do
        {
          v11 = (size_t)&v13[1 - (_DWORD)v8];
          v14 = (unsigned __int8)*++v13;
          v10 = v14;
          v15 = v14 == 9;
          if ( v14 != 9 )
          {
            v15 = v10 == 32;
          }
        }
        while ( v15 );
      }

      v8[v9] = 0;
      v48 = v10;
      v16 = v11 + 1;
      v46 = v11;
      if ( a2i_ipadd((int)v51, v8) != v7 )
      {
        ERR_put_error(34, 159, 166, (int)"crypto/x509v3/v3_addr.c", 995);
        ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);
        goto LABEL_xD704;
      }

      if ( v48 == 45 )
      {
        v21 = (unsigned __int8)v8[v16];
        v22 = v16;
        v23 = &v8[v16];
        v24 = v21 == 9;
        if ( v21 != 9 )
        {
          v24 = v21 == 32;
        }

        if ( v24 )
        {
          v25 = &v8[v46 + 2];
          do
          {
            v26 = (unsigned __int8)*v25;
            v23 = v25;
            v22 = v25 - v8;
            ++v25;
            v27 = v26 == 9;
            if ( v26 != 9 )
            {
              v27 = v26 == 32;
            }
          }
          while ( v27 );
        }

        v47 = v22;
        v28 = strspn(v23, v6) + v22;
        if ( v47 == v28 || v8[v28] )
        {
          ERR_put_error(34, 159, 116, (int)"crypto/x509v3/v3_addr.c", 1022);
          ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);
          goto LABEL_xD704;
        }

        if ( a2i_ipadd((int)s2, v23) != v7 )
        {
          ERR_put_error(34, 159, 166, (int)"crypto/x509v3/v3_addr.c", 1028);
          ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);
          goto LABEL_xD704;
        }

        if ( v43 == 2 )
        {
          v29 = 16;
        }
        else
        {
          v29 = 4;
        }

        if ( memcmp(v51, s2, v29) > 0 )
        {
          ERR_put_error(34, 159, 116, (int)"crypto/x509v3/v3_addr.c", 1034);
          ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);
          goto LABEL_xD704;
        }

        if ( !X509v3_addr_add_range(v45, v43, v44, v51, s2) )
        {
          v20 = 1039;
          goto LABEL_xD98A;
        }
      }

      else if ( v48 == 47 )
      {
        v18 = &v8[v16];
        v19 = strtoul(v18, &endptr, 10);
        if ( v18 == endptr || *endptr || ((int)v19 > 8 * v7) | (v19 >> 31) )
        {
          ERR_put_error(34, 159, 116, (int)"crypto/x509v3/v3_addr.c", 1008);
          ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);
          goto LABEL_xD704;
        }

        if ( !X509v3_addr_add_prefix(v45, v43, v44, (int)v51, v19) )
        {
          v20 = 1013;
          goto LABEL_xD98A;
        }
      }
      else
      {
        if ( v48 )
        {
          ERR_put_error(34, 159, 116, (int)"crypto/x509v3/v3_addr.c", 1051);
          ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);
          goto LABEL_xD704;
        }

        if ( !X509v3_addr_add_prefix(v45, v43, v44, (int)v51, 8 * v7) )
        {
          v20 = 1045;
          goto LABEL_xD98A;
        }
      }
    }

    CRYPTO_free(v8);
  }

  if ( !X509v3_addr_canonize(v45) )
  {
    v8 = nullptr;
    goto LABEL_xD704;
  }

  return v45;
}
