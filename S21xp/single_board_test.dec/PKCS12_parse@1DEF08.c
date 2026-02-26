int __fastcall PKCS12_parse(int a1, const char *a2, int *a3, int *a4, int **a5)
{
  const char *v6; // r8
  int *v8; // r6
  int *v9; // r9
  _DWORD *v10; // r5
  signed int v11; // r4
  int *v12; // r10
  int v13; // r6
  char *v14; // r0
  _DWORD *v15; // r0
  int v16; // r6
  int *v17; // r3
  int *v18; // r2
  int v19; // r1
  int *i; // r4
  int *v22; // r0
  bool v23; // zf
  int v24; // r5
  int *v25; // r0
  int v26; // r0

  v6 = a2;
  v8 = a3;
  if ( a3 )
  {
    *a3 = 0;
  }

  if ( a4 )
  {
    *a4 = 0;
  }

  if ( !a1 )
  {
    ERR_put_error(35, 118, 105, (int)"crypto/pkcs12/p12_kiss.c", 47);
    return 0;
  }

  if ( a2 && *a2 )
  {
    if ( !PKCS12_verify_mac(a1, a2, -1) )
    {
      i = nullptr;
      v9 = nullptr;
      ERR_put_error(35, 118, 113, (int)"crypto/pkcs12/p12_kiss.c", 70);
      goto LABEL_xEFFE;
    }
  }
  else
  {
    v6 = nullptr;
    if ( !PKCS12_verify_mac(a1, 0, 0) )
    {
      v6 = &value;
      if ( !PKCS12_verify_mac(a1, &value, 0) )
      {
        i = nullptr;
        v9 = nullptr;
        ERR_put_error(35, 118, 113, (int)"crypto/pkcs12/p12_kiss.c", 66);
        goto LABEL_xEFFE;
      }
    }
  }

  v9 = (int *)OPENSSL_sk_new_null();
  if ( !v9 )
  {
    i = nullptr;
    ERR_put_error(35, 118, 65, (int)"crypto/pkcs12/p12_kiss.c", 78);
    goto LABEL_xEFFE;
  }

  v10 = (_DWORD *)PKCS12_unpack_authsafes(a1);
  if ( !v10 )
  {
LABEL_xEFEA:
    i = nullptr;
    ERR_put_error(35, 118, 114, (int)"crypto/pkcs12/p12_kiss.c", 83);

LABEL_xEFFE:
    if ( v8 )
    {
      EVP_PKEY_free(*v8);
      *v8 = 0;
    }

    if ( a4 )
    {
      X509_free(*a4);
      *a4 = 0;
    }

    X509_free((int)i);
    OPENSSL_sk_pop_free((int)v9, (void (__fastcall *)(int))X509_free);
    return 0;
  }

  v11 = 0;
  v12 = v8;
  while ( v11 < OPENSSL_sk_num((int)v10) )
  {
    v13 = OPENSSL_sk_value(v10, v11);
    v14 = OBJ_obj2nid(*(_DWORD *)(v13 + 16));
    if ( v14 == (char *)21 )
    {
      v15 = (_DWORD *)PKCS12_unpack_p7data(v13);
      v16 = (int)v15;
      v17 = v9;
      v18 = v12;
      v19 = (int)v6;
      if ( !v15 )
      {
        goto LABEL_xEFDC;
      }
    }
    else
    {
      if ( v14 != (char *)26 )
      {
        goto LABEL_xEF78;
      }

      v15 = (_DWORD *)PKCS12_unpack_p7encdata(v13, v6, -1);
      v16 = (int)v15;
      v17 = v9;
      v18 = v12;
      v19 = (int)v6;
      if ( !v15 )
      {
LABEL_xEFDC:
        v8 = v12;
        OPENSSL_sk_pop_free((int)v10, (void (__fastcall *)(int))PKCS7_free);
        goto LABEL_xEFEA;
      }
    }

    if ( !parse_bags_constprop_1(v15, v19, v18, v17) )
    {
      v26 = v16;
      v8 = v12;
      OPENSSL_sk_pop_free(v26, (void (__fastcall *)(int))PKCS12_SAFEBAG_free);
      OPENSSL_sk_pop_free((int)v10, (void (__fastcall *)(int))PKCS7_free);
      goto LABEL_xEFEA;
    }

    OPENSSL_sk_pop_free(v16, (void (__fastcall *)(int))PKCS12_SAFEBAG_free);

LABEL_xEF78:
    ++v11;
  }

  v8 = v12;
  OPENSSL_sk_pop_free((int)v10, (void (__fastcall *)(int))PKCS7_free);
  v22 = OPENSSL_sk_pop(v9);
  for ( i = v22; i; i = OPENSSL_sk_pop(v9) )
  {
    if ( !v12 )
    {
      goto LABEL_xF086;
    }

    v23 = *v12 == 0;
    if ( *v12 )
    {
      v23 = a4 == nullptr;
    }

    if ( v23 || (v24 = *a4) != 0 )
    {
LABEL_xF086:
      v24 = (int)a5;
      if ( a5 )
      {
        v24 = 1;
      }
    }
    else
    {
      ERR_set_mark();
      if ( X509_check_private_key((int)i, (_DWORD *)*v12) )
      {
        *a4 = (int)i;
        i = nullptr;
      }
      else
      {
        v24 = (int)a5;
        if ( a5 )
        {
          v24 = 1;
        }
      }

      ERR_pop_to_mark();
    }

    if ( v24 )
    {
      v25 = *a5;
      if ( !*a5 )
      {
        v25 = (int *)OPENSSL_sk_new_null();
        *a5 = v25;
        if ( !v25 )
        {
          goto LABEL_xEFFE;
        }
      }

      if ( !OPENSSL_sk_push(v25, (int)i) )
      {
        goto LABEL_xEFFE;
      }

      i = nullptr;
    }

    X509_free((int)i);
  }

  OPENSSL_sk_pop_free((int)v9, (void (__fastcall *)(int))X509_free);
  return 1;
}
