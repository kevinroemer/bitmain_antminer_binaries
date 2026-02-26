_DWORD *__fastcall PEM_X509_INFO_read_bio(_DWORD *a1, _DWORD *a2, int (__fastcall *a3)(char *, int), char *a4)
{
  _DWORD *v8; // r5
  int *v9; // r4
  char *v10; // r7
  int v11; // r8
  char *v12; // r3
  int *v13; // r7
  _DWORD *v14; // r0
  char *v15; // r3
  _DWORD *v16; // r7
  signed int v17; // r0
  _BYTE *EVP_CIPHER_INFO; // r0
  int v19; // r7
  int v20; // r4
  int *v21; // r0
  bool v22; // cc
  unsigned int v23; // r1
  _DWORD *v24; // r0
  bool v25; // zf
  _DWORD *v27; // r0
  char *v28; // r3
  _DWORD *v29; // r7
  signed int v30; // r0
  int v31; // r3
  int error; // r0
  void *v33; // r2
  int v34; // r3
  _DWORD *v35; // r0
  char *v36; // r3
  _DWORD *v37; // r7
  signed int v38; // r0
  char *v39; // [sp+Ch] [bp-38h]
  char *v40; // [sp+Ch] [bp-38h]
  char *v41; // [sp+Ch] [bp-38h]
  int v42; // [sp+10h] [bp-34h]
  int (__fastcall *v43)(int, int, int); // [sp+14h] [bp-30h]
  char *s1; // [sp+18h] [bp-2Ch] BYREF
  char *s; // [sp+1Ch] [bp-28h] BYREF
  void *ptr; // [sp+20h] [bp-24h] BYREF
  void *v47; // [sp+24h] [bp-20h] BYREF
  int v48; // [sp+28h] [bp-1Ch] BYREF
  int v49[6]; // [sp+2Ch] [bp-18h] BYREF

  s1 = nullptr;
  s = nullptr;
  v8 = a2;
  ptr = nullptr;
  if ( !a2 )
  {
    v8 = sk_new_null();
    if ( !v8 )
    {
      ERR_put_error(9, 116, 65, (int)"pem_info.c", 107);

LABEL_x598E:
      v20 = 0;
      while ( 1 )
      {
        v22 = v20 < sk_num((int)v8);
        v23 = v20;
        v24 = v8;
        ++v20;
        if ( !v22 )
        {
          break;
        }

        v21 = (int *)sk_value(v8, v23);
        X509_INFO_free(v21);
      }

      v25 = v8 == a2;
      v8 = nullptr;
      if ( !v25 )
      {
        sk_free(v24);
      }

      goto LABEL_x59B8;
    }
  }

  v9 = X509_INFO_new();
  if ( !v9 )
  {
    goto LABEL_x598E;
  }

LABEL_x581E:
  if ( !PEM_read_bio(a1, &s1, &s, &ptr, &v48) )
  {
    error = (unsigned __int16)ERR_peek_last_error();
    if ( (error & 0xFFF) != 108 )
    {
      goto LABEL_x5A3A;
    }

    ERR_clear_error();
    if ( !*v9 && !v9[1] && !v9[2] && !v9[9] )
    {
      v19 = 1;
      goto LABEL_x5A3C;
    }

    EVP_CIPHER_INFO = sk_push(v8, (int)v9);
    if ( !EVP_CIPHER_INFO )
    {
LABEL_x596E:
      v19 = (int)EVP_CIPHER_INFO;
      goto LABEL_x5A3C;
    }

    goto LABEL_x59B8;
  }

  while ( 1 )
  {
    v10 = s1;
    if ( !strcmp(s1, "CERTIFICATE") || !strcmp(v10, "X509 CERTIFICATE") )
    {
      if ( !*v9 )
      {
        v11 = 0;
        v42 = 0;
        v12 = s;
        v13 = v9;
        v43 = d2i_X509;
        goto LABEL_x588A;
      }

      goto LABEL_x5850;
    }

    if ( !strcmp(v10, "TRUSTED CERTIFICATE") )
    {
      if ( !*v9 )
      {
        v11 = 0;
        v42 = 0;
        v13 = v9;
        v12 = s;
        v43 = (int (__fastcall *)(int, int, int))d2i_X509_AUX;
        goto LABEL_x588A;
      }

      goto LABEL_x5850;
    }

    if ( !strcmp(v10, "X509 CRL") )
    {
      if ( !v9[1] )
      {
        v11 = 0;
        v42 = 0;
        v13 = v9 + 1;
        v12 = s;
        v43 = (int (__fastcall *)(int, int, int))d2i_X509_CRL;
        goto LABEL_x588A;
      }

      goto LABEL_x5850;
    }

    if ( !strcmp(v10, "RSA PRIVATE KEY") )
    {
      break;
    }

    if ( strcmp(v10, "DSA PRIVATE KEY") )
    {
      if ( strcmp(v10, "EC PRIVATE KEY") )
      {
        goto LABEL_x58CE;
      }

      if ( !v9[2] )
      {
        v9[9] = 0;
        v9[8] = 0;
        v27 = X509_PKEY_new();
        v28 = s;
        v29 = v27;
        v9[2] = (int)v27;
        v40 = v28;
        v30 = strlen(v28);
        v12 = v40;
        if ( v30 <= 10 )
        {
          v11 = 408;
          v13 = v29 + 3;
          v42 = 408;
          v43 = (int (__fastcall *)(int, int, int))d2i_ECPrivateKey;
          goto LABEL_x588A;
        }

LABEL_x5AB4:
        EVP_CIPHER_INFO = (_BYTE *)PEM_get_EVP_CIPHER_INFO((int)v12, v9 + 3);
        if ( !EVP_CIPHER_INFO )
        {
          goto LABEL_x596E;
        }

        v33 = ptr;
        v34 = v48;
        v10 = s1;
        ptr = nullptr;
        v9[9] = (int)v33;
        v9[8] = v34;

LABEL_x58CE:
        if ( v10 )
        {
          CRYPTO_free(v10);
        }

        if ( s )
        {
          CRYPTO_free(s);
        }

        if ( ptr )
        {
          CRYPTO_free(ptr);
        }

        s1 = nullptr;
        s = nullptr;
        ptr = nullptr;
        goto LABEL_x581E;
      }

      goto LABEL_x5850;
    }

    if ( !v9[2] )
    {
      v9[9] = 0;
      v9[8] = 0;
      v35 = X509_PKEY_new();
      v36 = s;
      v37 = v35;
      v9[2] = (int)v35;
      v41 = v36;
      v38 = strlen(v36);
      v12 = v41;
      if ( v38 <= 10 )
      {
        v11 = 116;
        v13 = v37 + 3;
        v42 = 116;
        v43 = d2i_DSAPrivateKey;
        goto LABEL_x588A;
      }

      goto LABEL_x5AB4;
    }

    EVP_CIPHER_INFO = sk_push(v8, (int)v9);
    if ( !EVP_CIPHER_INFO )
    {
      goto LABEL_x596E;
    }

LABEL_x585E:
    v9 = X509_INFO_new();
    if ( !v9 )
    {
      goto LABEL_x598E;
    }
  }

  if ( v9[2] )
  {
LABEL_x5850:
    if ( !sk_push(v8, (int)v9) )
    {
      goto LABEL_x5A3A;
    }

    goto LABEL_x585E;
  }

  v9[9] = 0;
  v9[8] = 0;
  v14 = X509_PKEY_new();
  v15 = s;
  v16 = v14;
  v9[2] = (int)v14;
  v39 = v15;
  v17 = strlen(v15);
  v12 = v39;
  if ( v17 > 10 )
  {
    goto LABEL_x5AB4;
  }

  v11 = 6;
  v13 = v16 + 3;
  v42 = 6;
  v43 = d2i_RSAPrivateKey;

LABEL_x588A:
  if ( PEM_get_EVP_CIPHER_INFO((int)v12, v49) && PEM_do_header((_DWORD **)v49, (char *)ptr, (size_t *)&v48, a3, a4) )
  {
    v47 = ptr;
    if ( v42 )
    {
      if ( d2i_PrivateKey(v11, (_DWORD **)v13, (int)&v47, v48) )
      {
LABEL_x58CC:
        v10 = s1;
        goto LABEL_x58CE;
      }

      v31 = 239;
    }
    else
    {
      if ( v43((int)v13, (int)&v47, v48) )
      {
        goto LABEL_x58CC;
      }

      v31 = 243;
    }

    ERR_put_error(9, 116, 13, (int)"pem_info.c", v31);
  }

LABEL_x5A3A:
  v19 = 0;

LABEL_x5A3C:
  X509_INFO_free(v9);
  if ( !v19 )
  {
    goto LABEL_x598E;
  }

LABEL_x59B8:
  if ( s1 )
  {
    CRYPTO_free(s1);
  }

  if ( s )
  {
    CRYPTO_free(s);
  }

  if ( ptr )
  {
    CRYPTO_free(ptr);
  }

  return v8;
}
