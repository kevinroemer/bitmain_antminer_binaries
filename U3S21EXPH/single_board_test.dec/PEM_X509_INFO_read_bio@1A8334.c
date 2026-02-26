_DWORD *__fastcall PEM_X509_INFO_read_bio(_DWORD *a1, _DWORD *a2, int (__fastcall *a3)(char *, int), const char *a4)
{
  _DWORD *v8; // r5
  int *v9; // r4
  char *v10; // r7
  int v11; // r8
  void *v12; // r3
  int *v13; // r7
  _DWORD *v14; // r0
  const char *v15; // r3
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
  const char *v28; // r3
  _DWORD *v29; // r7
  signed int v30; // r0
  int v31; // r3
  int error; // r0
  void *v33; // r2
  int v34; // r3
  _DWORD *v35; // r0
  const char *v36; // r3
  _DWORD *v37; // r7
  signed int v38; // r0
  const char *v39; // [sp+Ch] [bp-38h]
  const char *v40; // [sp+Ch] [bp-38h]
  const char *v41; // [sp+Ch] [bp-38h]
  int v42; // [sp+10h] [bp-34h]
  int (__fastcall *v43)(int, int, int); // [sp+14h] [bp-30h]
  void *ptr; // [sp+18h] [bp-2Ch] BYREF
  void *v45; // [sp+1Ch] [bp-28h] BYREF
  void *v46; // [sp+20h] [bp-24h] BYREF
  void *v47; // [sp+24h] [bp-20h] BYREF
  int v48; // [sp+28h] [bp-1Ch] BYREF
  int v49[6]; // [sp+2Ch] [bp-18h] BYREF

  ptr = nullptr;
  v45 = nullptr;
  v8 = a2;
  v46 = nullptr;
  if ( !a2 )
  {
    v8 = sk_new_null();
    if ( !v8 )
    {
      ERR_put_error(9, 116, 65, (int)"pem_info.c", 107);

LABEL_x4CE:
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

      goto LABEL_x4F8;
    }
  }

  v9 = X509_INFO_new();
  if ( !v9 )
  {
    goto LABEL_x4CE;
  }

LABEL_x35E:
  if ( !PEM_read_bio(a1, &ptr, &v45, &v46, &v48) )
  {
    error = (unsigned __int16)ERR_peek_last_error();
    if ( (error & 0xFFF) != 108 )
    {
      goto LABEL_x57A;
    }

    ERR_clear_error();
    if ( !*v9 && !v9[1] && !v9[2] && !v9[9] )
    {
      v19 = 1;
      goto LABEL_x57C;
    }

    EVP_CIPHER_INFO = sk_push(v8, (int)v9);
    if ( !EVP_CIPHER_INFO )
    {
LABEL_x4AE:
      v19 = (int)EVP_CIPHER_INFO;
      goto LABEL_x57C;
    }

    goto LABEL_x4F8;
  }

  while ( 1 )
  {
    v10 = (char *)ptr;
    if ( !sub_4B648((const char *)ptr, "CERTIFICATE") || !sub_4B648(v10, "X509 CERTIFICATE") )
    {
      if ( !*v9 )
      {
        v11 = 0;
        v42 = 0;
        v12 = v45;
        v13 = v9;
        v43 = d2i_X509;
        goto LABEL_x3CA;
      }

      goto LABEL_x390;
    }

    if ( !sub_4B648(v10, "TRUSTED CERTIFICATE") )
    {
      if ( !*v9 )
      {
        v11 = 0;
        v42 = 0;
        v13 = v9;
        v12 = v45;
        v43 = (int (__fastcall *)(int, int, int))d2i_X509_AUX;
        goto LABEL_x3CA;
      }

      goto LABEL_x390;
    }

    if ( !sub_4B648(v10, "X509 CRL") )
    {
      if ( !v9[1] )
      {
        v11 = 0;
        v42 = 0;
        v13 = v9 + 1;
        v12 = v45;
        v43 = (int (__fastcall *)(int, int, int))d2i_X509_CRL;
        goto LABEL_x3CA;
      }

      goto LABEL_x390;
    }

    if ( !sub_4B648(v10, "RSA PRIVATE KEY") )
    {
      break;
    }

    if ( sub_4B648(v10, "DSA PRIVATE KEY") )
    {
      if ( sub_4B648(v10, "EC PRIVATE KEY") )
      {
        goto LABEL_x40E;
      }

      if ( !v9[2] )
      {
        v9[9] = 0;
        v9[8] = 0;
        v27 = X509_PKEY_new();
        v28 = (const char *)v45;
        v29 = v27;
        v9[2] = (int)v27;
        v40 = v28;
        v30 = sub_4B2A4(v28);
        v12 = (void *)v40;
        if ( v30 <= 10 )
        {
          v11 = 408;
          v13 = v29 + 3;
          v42 = 408;
          v43 = (int (__fastcall *)(int, int, int))d2i_ECPrivateKey;
          goto LABEL_x3CA;
        }

LABEL_x5F4:
        EVP_CIPHER_INFO = (_BYTE *)PEM_get_EVP_CIPHER_INFO((int)v12, v9 + 3);
        if ( !EVP_CIPHER_INFO )
        {
          goto LABEL_x4AE;
        }

        v33 = v46;
        v34 = v48;
        v10 = (char *)ptr;
        v46 = nullptr;
        v9[9] = (int)v33;
        v9[8] = v34;

LABEL_x40E:
        if ( v10 )
        {
          CRYPTO_free(v10);
        }

        if ( v45 )
        {
          CRYPTO_free(v45);
        }

        if ( v46 )
        {
          CRYPTO_free(v46);
        }

        ptr = nullptr;
        v45 = nullptr;
        v46 = nullptr;
        goto LABEL_x35E;
      }

      goto LABEL_x390;
    }

    if ( !v9[2] )
    {
      v9[9] = 0;
      v9[8] = 0;
      v35 = X509_PKEY_new();
      v36 = (const char *)v45;
      v37 = v35;
      v9[2] = (int)v35;
      v41 = v36;
      v38 = sub_4B2A4(v36);
      v12 = (void *)v41;
      if ( v38 <= 10 )
      {
        v11 = 116;
        v13 = v37 + 3;
        v42 = 116;
        v43 = d2i_DSAPrivateKey;
        goto LABEL_x3CA;
      }

      goto LABEL_x5F4;
    }

    EVP_CIPHER_INFO = sk_push(v8, (int)v9);
    if ( !EVP_CIPHER_INFO )
    {
      goto LABEL_x4AE;
    }

LABEL_x39E:
    v9 = X509_INFO_new();
    if ( !v9 )
    {
      goto LABEL_x4CE;
    }
  }

  if ( v9[2] )
  {
LABEL_x390:
    if ( !sk_push(v8, (int)v9) )
    {
      goto LABEL_x57A;
    }

    goto LABEL_x39E;
  }

  v9[9] = 0;
  v9[8] = 0;
  v14 = X509_PKEY_new();
  v15 = (const char *)v45;
  v16 = v14;
  v9[2] = (int)v14;
  v39 = v15;
  v17 = sub_4B2A4(v15);
  v12 = (void *)v39;
  if ( v17 > 10 )
  {
    goto LABEL_x5F4;
  }

  v11 = 6;
  v13 = v16 + 3;
  v42 = 6;
  v43 = d2i_RSAPrivateKey;

LABEL_x3CA:
  if ( PEM_get_EVP_CIPHER_INFO((int)v12, v49) && PEM_do_header((_DWORD **)v49, (char *)v46, &v48, a3, a4) )
  {
    v47 = v46;
    if ( v42 )
    {
      if ( d2i_PrivateKey(v11, (_DWORD **)v13, (int)&v47, v48) )
      {
LABEL_x40C:
        v10 = (char *)ptr;
        goto LABEL_x40E;
      }

      v31 = 239;
    }
    else
    {
      if ( v43((int)v13, (int)&v47, v48) )
      {
        goto LABEL_x40C;
      }

      v31 = 243;
    }

    ERR_put_error(9, 116, 13, (int)"pem_info.c", v31);
  }

LABEL_x57A:
  v19 = 0;

LABEL_x57C:
  X509_INFO_free(v9);
  if ( !v19 )
  {
    goto LABEL_x4CE;
  }

LABEL_x4F8:
  if ( ptr )
  {
    CRYPTO_free(ptr);
  }

  if ( v45 )
  {
    CRYPTO_free(v45);
  }

  if ( v46 )
  {
    CRYPTO_free(v46);
  }

  return v8;
}
