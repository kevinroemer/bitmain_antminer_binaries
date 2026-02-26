int __fastcall PEM_read_bio_ex(_DWORD *a1, char **a2, void **a3, int *a4, _DWORD *a5, char a6)
{
  void *v7; // r7
  void *v8; // r4
  _DWORD *v9; // r7
  _DWORD *v10; // r0
  bool v11; // zf
  int v12; // r4
  int v13; // r1
  int v14; // r10
  _BOOL4 v15; // r0
  _BYTE *v16; // r7
  int v17; // r3
  void *v18; // r10
  _BOOL4 v19; // r5
  int v20; // r11
  int v21; // r7
  signed int v22; // r0
  int v23; // r9
  _BOOL4 v24; // r8
  char v25; // r2
  int v26; // r9
  void *v27; // r4
  _DWORD *v28; // r7
  _DWORD *v29; // r0
  bool v30; // zf
  void *v31; // r0
  int v33; // r6
  int v34; // r0
  bool v35; // zf
  int v36; // r2
  void *v37; // r0
  int v38; // r8
  size_t v39; // r6
  int v40; // r3
  int v41; // r8
  void *v42; // r0
  void *v43; // r0
  int v44; // r1
  bool v45; // zf
  unsigned int *v46; // r0
  bool v47; // zf
  int v48; // r0
  int v49; // [sp+8h] [bp-44h]
  int v50; // [sp+Ch] [bp-40h]
  _BOOL4 v51; // [sp+10h] [bp-3Ch]
  int v52; // [sp+14h] [bp-38h]
  char *s; // [sp+30h] [bp-1Ch]
  char *v57; // [sp+3Ch] [bp-10h] BYREF
  int v58; // [sp+40h] [bp-Ch] BYREF
  _DWORD v59[2]; // [sp+44h] [bp-8h] BYREF

  v7 = nullptr;
  *a5 = 0;
  *a3 = nullptr;
  *a2 = nullptr;
  *a4 = 0;
  if ( (a6 & 6) == 6 )
  {
    v49 = a6 & 1;
    v33 = 0;
    v12 = 0;
    ERR_put_error(9, 145, 7, (int)"crypto/pem/pem_lib.c", 914);
    v50 = 0;
    v52 = 0;
    goto LABEL_x4FD7A;
  }

  v49 = a6 & 1;
  if ( (a6 & 1) != 0 )
  {
    v8 = BIO_s_secmem();
    v9 = BIO_new((int)v8);
    v52 = (int)v9;
    v10 = BIO_new((int)v8);
    v11 = v10 == nullptr;
    if ( v10 )
    {
      v11 = v9 == nullptr;
    }

    v50 = (int)v10;
    if ( !v11 )
    {
      v12 = (int)CRYPTO_secure_malloc((void *)256);
      goto LABEL_x4FB5C;
    }

LABEL_x4FD60:
    v7 = nullptr;
    v12 = 0;
    v33 = 0;
    ERR_put_error(9, 145, 65, (int)"crypto/pem/pem_lib.c", 922);
    goto LABEL_x4FD7A;
  }

  v27 = BIO_s_mem();
  v28 = BIO_new((int)v27);
  v52 = (int)v28;
  v29 = BIO_new((int)v27);
  v30 = v29 == nullptr;
  if ( v29 )
  {
    v30 = v28 == nullptr;
  }

  v50 = (int)v29;
  if ( v30 )
  {
    goto LABEL_x4FD60;
  }

  v12 = (int)CRYPTO_malloc((void *)256);

LABEL_x4FB5C:
  if ( !v12 )
  {
    v7 = nullptr;
    v33 = 0;
    ERR_put_error(9, 144, 65, (int)"crypto/pem/pem_lib.c", 737);
    goto LABEL_x4FD7A;
  }

  do
  {
    v13 = BIO_gets(a1, v12, 255);
    if ( v13 <= 0 )
    {
      ERR_put_error(9, 144, 108, (int)"crypto/pem/pem_lib.c", 745);

LABEL_x4FD1E:
      if ( (a6 & 1) != 0 )
      {
        v48 = v12;
        v7 = nullptr;
        v12 = 0;
        ((void (__fastcall *)(int, int, const char *, int))CRYPTO_secure_clear_free)(
          v48,
          256,
          "crypto/pem/pem_lib.c",
          221);
        EVP_ENCODE_CTX_free(0);
        goto LABEL_x4FD86;
      }

      v31 = (void *)v12;
      v12 = 0;
      CRYPTO_free(v31);
      v7 = nullptr;
      EVP_ENCODE_CTX_free(0);
      goto LABEL_x4FD3E;
    }

    v14 = sanitize_line((unsigned __int8 *)v12, v13, a6 & 0xFB);
    v15 = strncmp((const char *)v12, "-----BEGIN ", 11u) != 0;
    v16 = (_BYTE *)(v14 - 6 + v12);
    if ( v14 <= 5 )
    {
      v17 = v15 | 1;
    }
    else
    {
      v17 = v15;
    }
  }
  while ( v17 || strncmp((const char *)(v14 - 6 + v12), "-----\n", 6u) );

  v18 = (void *)(v14 - 16);
  *v16 = 0;
  if ( (a6 & 1) != 0 )
  {
    v7 = CRYPTO_secure_malloc(v18);
  }
  else
  {
    v7 = CRYPTO_malloc(v18);
  }

  if ( !v7 )
  {
    ERR_put_error(9, 144, 65, (int)"crypto/pem/pem_lib.c", 760);
    goto LABEL_x4FD1E;
  }

  memcpy(v7, (const void *)(v12 + 11), (size_t)v18);
  if ( (a6 & 1) != 0 )
  {
    ((void (__fastcall *)(int, int))CRYPTO_secure_clear_free)(v12, 256);
    v12 = (int)CRYPTO_secure_malloc((void *)256);
  }
  else
  {
    CRYPTO_free((void *)v12);
    v12 = (int)CRYPTO_malloc((void *)256);
  }

  if ( !v12 )
  {
    v33 = 0;
    ERR_put_error(9, 143, 65, (int)"crypto/pem/pem_lib.c", 804);
    goto LABEL_x4FD7A;
  }

  v19 = 0;
  v20 = v52;
  s = (char *)v7;
  v21 = 0;
  v51 = 0;
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        v22 = BIO_gets(a1, v12, 255);
        v23 = v22;
        if ( v22 <= 0 )
        {
          v36 = 812;
          v7 = s;
          goto LABEL_x4FE50;
        }

        if ( v22 == 254 )
        {
          v24 = *(unsigned __int8 *)(v12 + 253) != 10;
          if ( v21 )
          {
            goto LABEL_x4FDAA;
          }

LABEL_x4FC7C:
          if ( memchr((const void *)v12, 58, v22) )
          {
            v21 = 1;
            v25 = -5;
          }
          else
          {
            if ( !strncmp((const char *)v12, "-----END ", 9u) )
            {
              goto LABEL_x4FDFC;
            }

LABEL_x4FDBE:
            v25 = -1;
          }
        }
        else
        {
          v24 = 0;
          if ( !v21 )
          {
            goto LABEL_x4FC7C;
          }

LABEL_x4FDAA:
          v34 = strncmp((const char *)v12, "-----END ", 9u);
          v35 = v34 == 0;
          if ( v34 )
          {
            v35 = v21 == 1;
          }

          if ( !v35 )
          {
            v21 = 2;
            goto LABEL_x4FDBE;
          }

LABEL_x4FDFC:
          v25 = -5;
        }

        v26 = sanitize_line((unsigned __int8 *)v12, v23, a6 & v25);
        if ( *(_BYTE *)v12 == 10 )
        {
          if ( v19 )
          {
            goto LABEL_x4FCD2;
          }

          if ( v21 == 2 )
          {
            v36 = 841;
            v7 = s;
            goto LABEL_x4FE50;
          }

          v20 = v50;
          v21 = 2;
          v19 = v24;
          continue;
        }

        break;
      }

      if ( !strncmp((const char *)v12, "-----END ", 9u) )
      {
        v38 = v21;
        v7 = s;
        v39 = strlen(s);
        if ( strncmp((const char *)(v12 + 9), s, v39) || strncmp((const char *)(v12 + 9 + v39), "-----\n", 6u) )
        {
          v36 = 856;
          goto LABEL_x4FE50;
        }

        if ( !v38 )
        {
          v40 = v50;
          v50 = v20;
          v52 = v40;
        }

        if ( (a6 & 1) != 0 )
        {
          ((void (__fastcall *)(int, int, const char *, int))CRYPTO_secure_clear_free)(
            v12,
            256,
            "crypto/pem/pem_lib.c",
            221);
          BIO_ctrl(v50, 115, 0, (int)v59);
          v57 = *(char **)v59[0];
          if ( !v57 )
          {
            v12 = 0;
            EVP_ENCODE_CTX_free(0);
            goto LABEL_x4FD86;
          }
        }
        else
        {
          CRYPTO_free((void *)v12);
          BIO_ctrl(v50, 115, 0, (int)v59);
          v57 = *(char **)v59[0];
          if ( !v57 )
          {
            v12 = 0;
            EVP_ENCODE_CTX_free(0);
            goto LABEL_x4FD3E;
          }
        }

        v33 = EVP_ENCODE_CTX_new();
        if ( v33 )
        {
          EVP_DecodeInit();
          if ( EVP_DecodeUpdate(v33, *(_DWORD *)(v59[0] + 4), &v57) >= 0
            && EVP_DecodeFinal(v33, &v57[*(_DWORD *)(v59[0] + 4)], &v58) >= 0 )
          {
            v57 += v58;
            *(_DWORD *)v59[0] = v57;
            v41 = BIO_ctrl(v52, 3, 0, 0);
            v42 = (void *)(v41 + 1);
            if ( (a6 & 1) != 0 )
            {
              *a3 = CRYPTO_secure_malloc(v42);
              v46 = CRYPTO_secure_malloc(v57);
              *a4 = (int)v46;
              v44 = (int)*a3;
              v47 = v46 == nullptr;
              if ( v46 )
              {
                v47 = v44 == 0;
              }

              if ( v47 )
              {
                ((void (__fastcall *)(void *, _DWORD, const char *, int))CRYPTO_secure_clear_free)(
                  *a3,
                  0,
                  "crypto/pem/pem_lib.c",
                  221);
                v12 = 0;
                ((void (__fastcall *)(int, _DWORD, const char *, int))CRYPTO_secure_clear_free)(
                  *a4,
                  0,
                  "crypto/pem/pem_lib.c",
                  221);
                EVP_ENCODE_CTX_free(v33);
                goto LABEL_x4FD86;
              }

LABEL_x4FFA2:
              BIO_read(v52, v44, v41);
              v12 = 1;
              *((_BYTE *)*a3 + v41) = 0;
              BIO_read(v50, *a4, (int)v57);
              *a5 = v57;
              *a2 = s;
              v7 = nullptr;
              goto LABEL_x4FD7A;
            }

            *a3 = CRYPTO_malloc(v42);
            v43 = CRYPTO_malloc(v57);
            *a4 = (int)v43;
            v44 = (int)*a3;
            v45 = v43 == nullptr;
            if ( v43 )
            {
              v45 = v44 == 0;
            }

            if ( !v45 )
            {
              goto LABEL_x4FFA2;
            }

            v12 = 0;
            CRYPTO_free(*a3);
            CRYPTO_free((void *)*a4);
            EVP_ENCODE_CTX_free(v33);

LABEL_x4FD3E:
            CRYPTO_free(v7);
            goto LABEL_x4FD4C;
          }

          v12 = 0;
          ERR_put_error(9, 145, 100, (int)"crypto/pem/pem_lib.c", 949);
        }
        else
        {
          v12 = 0;
          ERR_put_error(9, 145, 65, (int)"crypto/pem/pem_lib.c", 940);
        }

LABEL_x4FD7A:
        EVP_ENCODE_CTX_free(v33);
        if ( v49 )
        {
          goto LABEL_x4FD86;
        }

        goto LABEL_x4FD3E;
      }

      if ( v51 )
      {
        v36 = 866;
        v7 = s;

LABEL_x4FE50:
        ERR_put_error(9, 143, 102, (int)"crypto/pem/pem_lib.c", v36);
        goto LABEL_x4FE5C;
      }

      if ( BIO_puts(v20, v12) < 0 )
      {
        goto LABEL_x4FE88;
      }

      if ( v21 != 2 )
      {
LABEL_x4FCD2:
        v19 = v24;
        continue;
      }

      break;
    }

    if ( v26 <= 65 )
    {
      v51 = v26 != 65;
      v19 = v24;
      continue;
    }

    break;
  }

LABEL_x4FE88:
  v7 = s;

LABEL_x4FE5C:
  if ( (a6 & 1) == 0 )
  {
    v37 = (void *)v12;
    v12 = 0;
    CRYPTO_free(v37);
    EVP_ENCODE_CTX_free(0);
    goto LABEL_x4FD3E;
  }

  ((void (__fastcall *)(int, int, const char *, int))CRYPTO_secure_clear_free)(v12, 256, "crypto/pem/pem_lib.c", 221);
  v12 = 0;
  EVP_ENCODE_CTX_free(0);

LABEL_x4FD86:
  ((void (__fastcall *)(void *, _DWORD, const char *, int))CRYPTO_secure_clear_free)(v7, 0, "crypto/pem/pem_lib.c", 221);

LABEL_x4FD4C:
  BIO_free(v52);
  BIO_free(v50);
  return v12;
}
