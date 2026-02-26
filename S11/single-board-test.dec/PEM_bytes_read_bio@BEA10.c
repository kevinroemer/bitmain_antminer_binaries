int __fastcall PEM_bytes_read_bio(
        void **a1,
        size_t *a2,
        char **a3,
        int a4,
        _DWORD *a5,
        int (__fastcall *a6)(char *, int),
        char *s)
{
  char *v10; // r4
  signed int v11; // r0
  const char *v12; // r8
  signed int v13; // r0
  const char *v14; // r8
  int v15; // r0
  int v16; // r4
  int v18; // r8
  int v19; // r9
  size_t v20; // r3
  void *v21; // r0
  int str; // r0
  char *s1; // [sp+10h] [bp-2Ch] BYREF
  void *ptr; // [sp+14h] [bp-28h] BYREF
  void *i; // [sp+18h] [bp-24h] BYREF
  size_t v27; // [sp+1Ch] [bp-20h] BYREF
  _DWORD *v28; // [sp+20h] [bp-1Ch] BYREF
  int *v29[6]; // [sp+24h] [bp-18h] BYREF

  s1 = nullptr;
  ptr = nullptr;
  for ( i = nullptr; ; CRYPTO_free(i) )
  {
    if ( !PEM_read_bio(a5, &s1, &ptr, &i, &v27) )
    {
      if ( (ERR_peek_error() & 0xFFF) == 108 )
      {
        ERR_add_error_data(2, "Expecting: ", a4);
        return 0;
      }

      return 0;
    }

    v10 = s1;
    if ( !strcmp(s1, (const char *)a4) )
    {
      goto LABEL_xB02;
    }

    if ( !strcmp((const char *)a4, "ANY PRIVATE KEY") )
    {
      if ( !strcmp(v10, "ENCRYPTED PRIVATE KEY") || !strcmp(v10, "PRIVATE KEY") )
      {
        goto LABEL_xB02;
      }

      v11 = strlen(v10);
      if ( v11 > 12 )
      {
        v12 = &v10[v11 - 11];
        if ( !strcmp(v12, "PRIVATE KEY") && *(v12 - 1) == 32 && v12 - 1 - v10 > 0 )
        {
          str = EVP_PKEY_asn1_find_str(nullptr, v10, v12 - 1 - v10);
          if ( str && *(_DWORD *)(str + 92) )
          {
            goto LABEL_xB02;
          }

LABEL_xC88:
          v10 = s1;
          goto LABEL_xA94;
        }
      }

      goto LABEL_xA94;
    }

    if ( strcmp((const char *)a4, "PARAMETERS") )
    {
      break;
    }

    v13 = strlen(v10);
    if ( v13 > 11 )
    {
      v14 = &v10[v13 - 10];
      if ( !strcmp(v14, "PARAMETERS") && *(v14 - 1) == 32 && v14 - 1 - v10 > 0 )
      {
        v15 = EVP_PKEY_asn1_find_str(&v28, v10, v14 - 1 - v10);
        if ( v15 )
        {
          v16 = *(_DWORD *)(v15 + 56);
          if ( v28 )
          {
            ENGINE_finish(v28);
          }

          if ( v16 )
          {
            goto LABEL_xB02;
          }
        }

        goto LABEL_xC88;
      }
    }

LABEL_xA94:
    CRYPTO_free(v10);
    CRYPTO_free(ptr);
  }

  if ( strcmp(v10, "X9.42 DH PARAMETERS") || strcmp((const char *)a4, "DH PARAMETERS") )
  {
    v18 = strcmp(v10, "X509 CERTIFICATE");
    if ( (v18 || strcmp((const char *)a4, "CERTIFICATE"))
      && (strcmp(v10, "NEW CERTIFICATE REQUEST") || strcmp((const char *)a4, "CERTIFICATE REQUEST")) )
    {
      v19 = strcmp(v10, "CERTIFICATE");
      if ( (v19 || strcmp((const char *)a4, "TRUSTED CERTIFICATE"))
        && (v18 || strcmp((const char *)a4, "TRUSTED CERTIFICATE")) )
      {
        if ( v19 || strcmp((const char *)a4, "PKCS7") )
        {
          if ( !strcmp(v10, "PKCS #7 SIGNED DATA") && !strcmp((const char *)a4, "PKCS7")
            || !v19 && *(_BYTE *)a4 == 67 && *(_BYTE *)(a4 + 1) == 77 && *(_BYTE *)(a4 + 2) == 83 && !*(_BYTE *)(a4 + 3)
            || !strcmp(v10, "PKCS7")
            && *(_BYTE *)a4 == 67
            && *(_BYTE *)(a4 + 1) == 77
            && *(_BYTE *)(a4 + 2) == 83
            && !*(_BYTE *)(a4 + 3) )
          {
            goto LABEL_xB02;
          }

          goto LABEL_xA94;
        }

        if ( PEM_get_EVP_CIPHER_INFO((int)ptr, (int *)v29) )
        {
          goto LABEL_xC34;
        }

LABEL_xB10:
        CRYPTO_free(s1);
        CRYPTO_free(ptr);
        CRYPTO_free(i);
        return 0;
      }
    }
  }

LABEL_xB02:
  if ( !PEM_get_EVP_CIPHER_INFO((int)ptr, (int *)v29) )
  {
    goto LABEL_xB10;
  }

LABEL_xC34:
  if ( !PEM_do_header(v29, (char *)i, &v27, a6, s) )
  {
    goto LABEL_xB10;
  }

  v20 = v27;
  *a1 = i;
  *a2 = v20;
  if ( a3 )
  {
    v21 = ptr;
    *a3 = s1;
    CRYPTO_free(v21);
  }
  else
  {
    CRYPTO_free(s1);
    CRYPTO_free(ptr);
  }

  return 1;
}
