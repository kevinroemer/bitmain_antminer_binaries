_DWORD *__fastcall PEM_read_bio_PrivateKey(_DWORD *a1, _DWORD **a2, int (__fastcall *a3)(char *, int), char *a4)
{
  char *v7; // r5
  int v8; // r4
  int v9; // r0
  void *v10; // r5
  int v11; // r0
  _DWORD *v12; // r4
  signed int v14; // r2
  int *str; // r0
  int v16; // r0
  char *s1; // [sp+10h] [bp-414h] BYREF
  char *v18; // [sp+14h] [bp-410h] BYREF
  void *ptr; // [sp+18h] [bp-40Ch] BYREF
  size_t n; // [sp+1Ch] [bp-408h] BYREF
  _BYTE v21[1028]; // [sp+20h] [bp-404h] BYREF

  s1 = nullptr;
  v18 = nullptr;
  ptr = nullptr;
  if ( !PEM_bytes_read_bio(&ptr, &n, &s1, (int)"ANY PRIVATE KEY", a1, a3, a4) )
  {
    return nullptr;
  }

  v7 = s1;
  v18 = (char *)ptr;
  if ( !strcmp(s1, "PRIVATE KEY") )
  {
    v11 = d2i_PKCS8_PRIV_KEY_INFO(nullptr, &v18, n);
    v10 = (void *)v11;
    if ( !v11 )
    {
      goto LABEL_xB32;
    }

    goto LABEL_xAB6;
  }

  if ( !strcmp(v7, "ENCRYPTED PRIVATE KEY") )
  {
    v8 = d2i_X509_SIG(0, (int)&v18, n);
    if ( !v8 )
    {
      goto LABEL_xB32;
    }

    if ( a3 )
    {
      v9 = ((int (__fastcall *)(_BYTE *, int, _DWORD, char *))a3)(v21, 1024, 0, a4);
    }
    else
    {
      v9 = PEM_def_callback(v21, 1024, 0, a4);
    }

    if ( v9 <= 0 )
    {
      ERR_put_error(9, 123, 104, (int)"pem_pkey.c", 117);
      v16 = v8;
      v12 = nullptr;
      X509_SIG_free(v16);
      goto LABEL_xADA;
    }

    v10 = (void *)PKCS8_decrypt(v8, v21, v9);
    X509_SIG_free(v8);
    if ( !v10 )
    {
      goto LABEL_xB32;
    }

    v11 = (int)v10;

LABEL_xAB6:
    v12 = (_DWORD *)EVP_PKCS82PKEY(v11);
    if ( a2 )
    {
      if ( *a2 )
      {
        EVP_PKEY_free(*a2);
      }

      *a2 = v12;
    }

    PKCS8_PRIV_KEY_INFO_free(v10);
    goto LABEL_xAD6;
  }

  v14 = pem_check_suffix(v7, "PRIVATE KEY");
  if ( v14 <= 0 )
  {
    goto LABEL_xB32;
  }

  str = (int *)EVP_PKEY_asn1_find_str(nullptr, s1, v14);
  if ( !str || !str[23] )
  {
    goto LABEL_xB32;
  }

  v12 = d2i_PrivateKey(*str, a2, (int)&v18, n);

LABEL_xAD6:
  if ( !v12 )
  {
LABEL_xB32:
    v12 = nullptr;
    ERR_put_error(9, 123, 13, (int)"pem_pkey.c", 141);
  }

LABEL_xADA:
  CRYPTO_free(s1);
  OPENSSL_cleanse((unsigned __int8 *)ptr, n);
  CRYPTO_free(ptr);
  return v12;
}
