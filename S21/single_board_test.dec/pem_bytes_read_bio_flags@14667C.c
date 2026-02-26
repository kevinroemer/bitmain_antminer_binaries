int __fastcall pem_bytes_read_bio_flags(
        int *a1,
        int *a2,
        char **a3,
        int a4,
        _DWORD *a5,
        int (__fastcall *a6)(_BYTE *, int, _DWORD, char *),
        char *s,
        char a8)
{
  char *v9; // r4
  int v10; // r4
  void *v11; // r0
  int v13; // r7
  int v14; // r7
  int v15; // r2
  size_t v16; // r0
  int v17; // r4
  int v18; // r2
  size_t str; // r0
  int v20; // r3
  char *s1; // [sp+2Ch] [bp-8h] BYREF
  void *v25; // [sp+30h] [bp-4h] BYREF
  int v26; // [sp+34h] [bp+0h] BYREF
  int v27; // [sp+38h] [bp+4h] BYREF
  _DWORD *v28[6]; // [sp+3Ch] [bp+8h] BYREF

  v9 = nullptr;
  s1 = nullptr;
  v25 = nullptr;
  v26 = 0;
  v27 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (a8 & 1) != 0 )
      {
        ((void (__fastcall *)(char *, _DWORD, const char *, int))CRYPTO_secure_clear_free)(
          v9,
          0,
          "crypto/pem/pem_lib.c",
          221);
        ((void (__fastcall *)(void *, _DWORD, const char *, int))CRYPTO_secure_clear_free)(
          v25,
          0,
          "crypto/pem/pem_lib.c",
          221);
        ((void (__fastcall *)(int, int, const char *, int))CRYPTO_secure_clear_free)(
          v26,
          v27,
          "crypto/pem/pem_lib.c",
          221);
      }
      else
      {
        CRYPTO_free(v9);
        CRYPTO_free(v25);
        CRYPTO_free((void *)v26);
      }

      if ( !PEM_read_bio_ex(a5, &s1, &v25, &v26, &v27, a8) )
      {
        v10 = 0;
        if ( (ERR_peek_error() & 0xFFF) == 108 )
        {
          ERR_add_error_data(2, "Expecting: ", a4);
        }

        return v10;
      }

      v9 = s1;
      if ( !strcmp(s1, (const char *)a4) )
      {
        goto LABEL_x673A;
      }

      if ( strcmp((const char *)a4, "ANY PRIVATE KEY") )
      {
        break;
      }

      if ( !strcmp(v9, "ENCRYPTED PRIVATE KEY") )
      {
        goto LABEL_x673A;
      }

      if ( !strcmp(v9, "PRIVATE KEY") )
      {
        goto LABEL_x673A;
      }

      v18 = pem_check_suffix(v9, "PRIVATE KEY");
      if ( v18 > 0 )
      {
        str = EVP_PKEY_asn1_find_str(0, v9, v18);
        if ( str )
        {
          if ( *(_DWORD *)(str + 96) )
          {
            goto LABEL_x673A;
          }
        }
      }

LABEL_x687A:
      v9 = s1;
    }

    if ( !strcmp((const char *)a4, "PARAMETERS") )
    {
      break;
    }

    if ( !strcmp(v9, "X9.42 DH PARAMETERS") && !strcmp((const char *)a4, "DH PARAMETERS") )
    {
      goto LABEL_x673A;
    }

    v13 = strcmp(v9, "X509 CERTIFICATE");
    if ( !v13 && !strcmp((const char *)a4, "CERTIFICATE") )
    {
      goto LABEL_x673A;
    }

    if ( !strcmp(v9, "NEW CERTIFICATE REQUEST") && !strcmp((const char *)a4, "CERTIFICATE REQUEST") )
    {
      goto LABEL_x673A;
    }

    if ( !strcmp(v9, "CERTIFICATE") )
    {
      if ( !strcmp((const char *)a4, "TRUSTED CERTIFICATE") || !strcmp((const char *)a4, "PKCS7") )
      {
        goto LABEL_x673A;
      }

      if ( *(_BYTE *)a4 == 67 )
      {
        v14 = *(unsigned __int8 *)(a4 + 1);
        if ( v14 == 77 && *(_BYTE *)(a4 + 2) == 83 && !*(_BYTE *)(a4 + 3) )
        {
          goto LABEL_x673A;
        }

        if ( !strcmp(v9, "PKCS7") )
        {
LABEL_x68E8:
          if ( v14 == 77 && *(_BYTE *)(a4 + 2) == 83 && !*(_BYTE *)(a4 + 3) )
          {
            goto LABEL_x673A;
          }
        }
      }
    }
    else
    {
      if ( !v13 && !strcmp((const char *)a4, "TRUSTED CERTIFICATE")
        || !strcmp(v9, "PKCS #7 SIGNED DATA") && !strcmp((const char *)a4, "PKCS7") )
      {
        goto LABEL_x673A;
      }

      if ( !strcmp(v9, "PKCS7") && *(_BYTE *)a4 == 67 )
      {
        v14 = *(unsigned __int8 *)(a4 + 1);
        goto LABEL_x68E8;
      }
    }
  }

  v15 = pem_check_suffix(v9, "PARAMETERS");
  if ( v15 <= 0 )
  {
    goto LABEL_x687A;
  }

  v16 = EVP_PKEY_asn1_find_str((size_t)v28, v9, v15);
  if ( !v16 )
  {
    goto LABEL_x687A;
  }

  v17 = *(_DWORD *)(v16 + 60);
  ENGINE_finish((int)v28[0]);
  if ( !v17 )
  {
    goto LABEL_x687A;
  }

LABEL_x673A:
  if ( PEM_get_EVP_CIPHER_INFO((unsigned __int8 *)v25, (int *)v28) && PEM_do_header(v28, (char *)v26, &v27, a6, s) )
  {
    v20 = v27;
    *a1 = v26;
    *a2 = v20;
    if ( a3 )
    {
      v10 = 1;
      v11 = v25;
      *a3 = s1;
      if ( (a8 & 1) != 0 )
      {
        goto LABEL_x6970;
      }

LABEL_x6760:
      CRYPTO_free(v11);
      goto LABEL_x676A;
    }

    v10 = 1;
  }
  else
  {
    v10 = 0;
  }

  if ( (a8 & 1) == 0 )
  {
    CRYPTO_free(s1);
    v11 = v25;
    goto LABEL_x6760;
  }

  ((void (__fastcall *)(char *, _DWORD, const char *, int))CRYPTO_secure_clear_free)(s1, 0, "crypto/pem/pem_lib.c", 221);

LABEL_x6970:
  ((void (*)(void))CRYPTO_secure_clear_free)();

LABEL_x676A:
  if ( v10 )
  {
    return 1;
  }

  if ( (a8 & 1) != 0 )
  {
    ((void (__fastcall *)(int, int, const char *, int))CRYPTO_secure_clear_free)(v26, v27, "crypto/pem/pem_lib.c", 221);
    return v10;
  }

  CRYPTO_free((void *)v26);
  return 0;
}
