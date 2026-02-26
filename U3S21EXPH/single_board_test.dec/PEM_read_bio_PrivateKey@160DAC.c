_DWORD *__fastcall PEM_read_bio_PrivateKey(_DWORD *a1, _DWORD **a2, int (__fastcall *a3)(char *, int), const char *a4)
{
  const char *v7; // r5
  int v8; // r4
  signed int v9; // r0
  void *v10; // r5
  int v11; // r0
  _DWORD *v12; // r4
  signed int v14; // r2
  int *str; // r0
  int v16; // r0
  void *ptr; // [sp+10h] [bp-414h] BYREF
  char *v18; // [sp+14h] [bp-410h] BYREF
  void *v19; // [sp+18h] [bp-40Ch] BYREF
  size_t v20; // [sp+1Ch] [bp-408h] BYREF
  _BYTE v21[1028]; // [sp+20h] [bp-404h] BYREF

  ptr = nullptr;
  v18 = nullptr;
  v19 = nullptr;
  if ( !PEM_bytes_read_bio(&v19, (int *)&v20, &ptr, (int)"ANY PRIVATE KEY", a1, a3, a4) )
  {
    return nullptr;
  }

  v7 = (const char *)ptr;
  v18 = (char *)v19;
  if ( !sub_4B648((const char *)ptr, "PRIVATE KEY") )
  {
    v11 = d2i_PKCS8_PRIV_KEY_INFO(nullptr, &v18, v20);
    v10 = (void *)v11;
    if ( !v11 )
    {
      goto LABEL_xEB2;
    }

    goto LABEL_xE36;
  }

  if ( !sub_4B648(v7, "ENCRYPTED PRIVATE KEY") )
  {
    v8 = d2i_X509_SIG(0, (int)&v18, v20);
    if ( !v8 )
    {
      goto LABEL_xEB2;
    }

    if ( a3 )
    {
      v9 = ((int (__fastcall *)(_BYTE *, int, _DWORD, const char *))a3)(v21, 1024, 0, a4);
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
      goto LABEL_xE5A;
    }

    v10 = (void *)PKCS8_decrypt(v8, v21, v9);
    X509_SIG_free(v8);
    if ( !v10 )
    {
      goto LABEL_xEB2;
    }

    v11 = (int)v10;

LABEL_xE36:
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
    goto LABEL_xE56;
  }

  v14 = pem_check_suffix(v7, "PRIVATE KEY");
  if ( v14 <= 0 )
  {
    goto LABEL_xEB2;
  }

  str = (int *)EVP_PKEY_asn1_find_str(nullptr, (const char *)ptr, v14);
  if ( !str || !str[23] )
  {
    goto LABEL_xEB2;
  }

  v12 = d2i_PrivateKey(*str, a2, (int)&v18, v20);

LABEL_xE56:
  if ( !v12 )
  {
LABEL_xEB2:
    v12 = nullptr;
    ERR_put_error(9, 123, 13, (int)"pem_pkey.c", 141);
  }

LABEL_xE5A:
  CRYPTO_free(ptr);
  OPENSSL_cleanse((unsigned __int8 *)v19, v20);
  CRYPTO_free(v19);
  return v12;
}
