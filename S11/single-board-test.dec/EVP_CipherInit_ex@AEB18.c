int __fastcall EVP_CipherInit_ex(char *s, int *a2, _DWORD *cipher_engine, int a4, void *src, int a6)
{
  int *v6; // r6
  int v10; // r8
  int *v11; // r5
  int (__fastcall *v12)(char *); // r3
  int v13; // r5
  unsigned __int8 *v14; // r0
  void *v15; // r0
  _DWORD *v16; // r0
  int v17; // r0
  int v18; // r3
  int v19; // r1
  int cipher; // r0
  int v21; // r0
  int v22; // r3
  int v23; // r1
  int v24; // r2
  bool v25; // zf
  int *v26; // r3
  int result; // r0
  int v28; // r2
  int (__fastcall *v29)(char *, _DWORD, _DWORD, _DWORD); // r5
  int v30; // r0
  char *v31; // r5
  size_t v32; // r0
  size_t v33; // r0
  _BYTE *v34; // r5
  size_t v35; // r0

  v6 = a2;
  if ( a6 == -1 )
  {
    v10 = *((_DWORD *)s + 2);
  }
  else
  {
    v10 = a6;
    if ( a6 )
    {
      v10 = 1;
    }

    *((_DWORD *)s + 2) = v10;
  }

  v11 = *(int **)s;
  if ( !*((_DWORD *)s + 1) )
  {
    if ( a2 )
    {
      if ( !v11 )
      {
        goto LABEL_xB94;
      }

      goto LABEL_xB5C;
    }

    if ( v11 )
    {
      goto LABEL_xBDE;
    }

LABEL_xD38:
    ERR_put_error(6, 123, 131, (int)"evp_enc.c", 201);
    return 0;
  }

  if ( !v11 )
  {
    if ( a2 )
    {
      goto LABEL_xB94;
    }

    goto LABEL_xD38;
  }

  if ( !a2 || *a2 == *v11 )
  {
    goto LABEL_xBDE;
  }

LABEL_xB5C:
  v12 = (int (__fastcall *)(char *))v11[7];
  v13 = *((_DWORD *)s + 23);
  if ( !v12 || v12(s) )
  {
    v14 = *((unsigned __int8 **)s + 24);
    if ( v14 )
    {
      OPENSSL_cleanse(v14, *(_DWORD *)(*(_DWORD *)s + 32));
      v15 = *((void **)s + 24);
      if ( v15 )
      {
        CRYPTO_free(v15);
      }
    }

    v16 = *((_DWORD **)s + 1);
    if ( v16 )
    {
      ENGINE_finish(v16);
    }

    memset(s, 0, 140u);
  }

  *((_DWORD *)s + 2) = v10;
  *((_DWORD *)s + 23) = v13;

LABEL_xB94:
  if ( cipher_engine )
  {
    v17 = ENGINE_init(cipher_engine);
    v18 = 142;
    if ( !v17 )
    {
      goto LABEL_xCC4;
    }
  }
  else
  {
    cipher_engine = (_DWORD *)ENGINE_get_cipher_engine(*v6);
    if ( !cipher_engine )
    {
      goto LABEL_xBBC;
    }
  }

  v19 = *v6;
  cipher = ENGINE_get_cipher((int)cipher_engine);
  v18 = 157;
  v6 = (int *)cipher;
  if ( !cipher )
  {
    goto LABEL_xCC4;
  }

LABEL_xBBC:
  v21 = v6[8];
  *((_DWORD *)s + 1) = cipher_engine;
  *(_DWORD *)s = v6;
  if ( v21 )
  {
    v34 = CRYPTO_malloc(v21, (int)"evp_enc.c", 183);
    *((_DWORD *)s + 24) = v34;
    if ( !v34 )
    {
      ERR_put_error(6, 123, 65, (int)"evp_enc.c", 185);
      return 0;
    }

    v11 = *(int **)s;
  }
  else
  {
    v11 = v6;
    *((_DWORD *)s + 24) = 0;
  }

  v22 = v11[4];
  v23 = *((_DWORD *)s + 23);
  *((_DWORD *)s + 22) = v6[2];
  *((_DWORD *)s + 23) = v23 & 1;
  if ( (v22 & 0x40) == 0 )
  {
    goto LABEL_xBDE;
  }

  v29 = (int (__fastcall *)(char *, _DWORD, _DWORD, _DWORD))v11[11];
  if ( !v29 )
  {
    ERR_put_error(6, 124, 132, (int)"evp_enc.c", 615);
    goto LABEL_xCC2;
  }

  v30 = v29(s, 0, 0, 0);
  if ( v30 == -1 )
  {
    ERR_put_error(6, 124, 133, (int)"evp_enc.c", 622);
    goto LABEL_xCC2;
  }

  if ( !v30 )
  {
LABEL_xCC2:
    v18 = 196;

LABEL_xCC4:
    ERR_put_error(6, 123, 134, (int)"evp_enc.c", v18);
    return 0;
  }

  v11 = *(int **)s;

LABEL_xBDE:
  v24 = v11[1];
  v25 = v24 == 8;
  if ( v24 != 8 )
  {
    v25 = v24 == 1;
  }

  if ( !v25 && v24 != 16 )
  {
    OpenSSLDie(
      "evp_enc.c",
      214,
      "ctx->cipher->block_size == 1 || ctx->cipher->block_size == 8 || ctx->cipher->block_size == 16");
  }

  if ( (*((_DWORD *)s + 23) & 1) == 0
    && (int *)((unsigned int)&loc_F0006 & EVP_CIPHER_CTX_flags(s)) == (int *)((char *)&dword_10000 + 2) )
  {
    ERR_put_error(6, 123, 170, (int)"evp_enc.c", 218);
    return 0;
  }

  if ( (EVP_CIPHER_CTX_flags(s) & 0x10) == 0 )
  {
    switch ( EVP_CIPHER_CTX_flags(s) & 0xF0007 )
    {
      case 0:
      case 1:
        goto LABEL_xC08;

      case 2:
        break;

      case 3:
      case 4:
        *((_DWORD *)s + 20) = 0;
        break;

      case 5:
        *((_DWORD *)s + 20) = 0;
        if ( src )
        {
          v35 = EVP_CIPHER_CTX_iv_length(s);
          memcpy(s + 32, src, v35);
        }

        goto LABEL_xC08;

      default:
        return 0;
    }

    if ( EVP_CIPHER_CTX_iv_length(s) > 16 )
    {
      OpenSSLDie("evp_enc.c", 238, "EVP_CIPHER_CTX_iv_length(ctx) <= (int)sizeof(ctx->iv)");
    }

    v31 = s + 16;
    if ( src )
    {
      v31 = s + 16;
      v32 = EVP_CIPHER_CTX_iv_length(s);
      memcpy(s + 16, src, v32);
    }

    v33 = EVP_CIPHER_CTX_iv_length(s);
    memcpy(s + 32, v31, v33);
  }

LABEL_xC08:
  v26 = *(int **)s;
  if ( a4 || (v26[4] & 0x20) != 0 )
  {
    result = ((int (__fastcall *)(char *, int, void *, int))v26[5])(s, a4, src, v10);
    if ( !result )
    {
      return result;
    }

    v26 = *(int **)s;
  }

  v28 = v26[1];
  result = 1;
  *((_DWORD *)s + 3) = 0;
  *((_DWORD *)s + 25) = 0;
  *((_DWORD *)s + 26) = v28 - 1;
  return result;
}
