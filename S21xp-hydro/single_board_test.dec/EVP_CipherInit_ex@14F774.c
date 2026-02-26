int __fastcall EVP_CipherInit_ex(char *s, _DWORD *a2, _DWORD *cipher_engine, int a4, void *src, int a6)
{
  _DWORD *v6; // r6
  int v10; // r8
  _DWORD *v11; // r5
  int (__fastcall *v12)(char *); // r3
  int v13; // r5
  unsigned __int8 *v14; // r0
  void *v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r3
  int cipher; // r0
  int v20; // r0
  int v21; // r3
  int v22; // r1
  int v23; // r2
  bool v24; // zf
  int v25; // r3
  int result; // r0
  int v27; // r2
  int (__fastcall *v28)(char *, _DWORD, _DWORD, _DWORD); // r5
  int v29; // r0
  char *v30; // r5
  size_t v31; // r0
  size_t v32; // r0
  _BYTE *v33; // r5
  size_t v34; // r0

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

  v11 = *(_DWORD **)s;
  if ( !*((_DWORD *)s + 1) )
  {
    if ( a2 )
    {
      if ( !v11 )
      {
        goto LABEL_xF7F0;
      }

      goto LABEL_xF7B8;
    }

    if ( v11 )
    {
      goto LABEL_xF83A;
    }

LABEL_xF994:
    ERR_put_error(6, 123, 131, (int)"evp_enc.c", 201);
    return 0;
  }

  if ( !v11 )
  {
    if ( a2 )
    {
      goto LABEL_xF7F0;
    }

    goto LABEL_xF994;
  }

  if ( !a2 || *a2 == *v11 )
  {
    goto LABEL_xF83A;
  }

LABEL_xF7B8:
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

    v16 = *((_DWORD *)s + 1);
    if ( v16 )
    {
      ENGINE_finish(v16);
    }

    memset(s, 0, 140u);
  }

  *((_DWORD *)s + 2) = v10;
  *((_DWORD *)s + 23) = v13;

LABEL_xF7F0:
  if ( cipher_engine )
  {
    v17 = ENGINE_init(cipher_engine);
    v18 = 142;
    if ( !v17 )
    {
      goto LABEL_xF920;
    }
  }
  else
  {
    cipher_engine = (_DWORD *)ENGINE_get_cipher_engine(*v6);
    if ( !cipher_engine )
    {
      goto LABEL_xF818;
    }
  }

  cipher = ENGINE_get_cipher(cipher_engine, *v6);
  v18 = 157;
  v6 = (_DWORD *)cipher;
  if ( !cipher )
  {
    goto LABEL_xF920;
  }

LABEL_xF818:
  v20 = v6[8];
  *((_DWORD *)s + 1) = cipher_engine;
  *(_DWORD *)s = v6;
  if ( v20 )
  {
    v33 = CRYPTO_malloc(v20, (int)"evp_enc.c", 183);
    *((_DWORD *)s + 24) = v33;
    if ( !v33 )
    {
      ERR_put_error(6, 123, 65, (int)"evp_enc.c", 185);
      return 0;
    }

    v11 = *(_DWORD **)s;
  }
  else
  {
    v11 = v6;
    *((_DWORD *)s + 24) = 0;
  }

  v21 = v11[4];
  v22 = *((_DWORD *)s + 23);
  *((_DWORD *)s + 22) = v6[2];
  *((_DWORD *)s + 23) = v22 & 1;
  if ( (v21 & 0x40) == 0 )
  {
    goto LABEL_xF83A;
  }

  v28 = (int (__fastcall *)(char *, _DWORD, _DWORD, _DWORD))v11[11];
  if ( !v28 )
  {
    ERR_put_error(6, 124, 132, (int)"evp_enc.c", 615);
    goto LABEL_xF91E;
  }

  v29 = v28(s, 0, 0, 0);
  if ( v29 == -1 )
  {
    ERR_put_error(6, 124, 133, (int)"evp_enc.c", 622);
    goto LABEL_xF91E;
  }

  if ( !v29 )
  {
LABEL_xF91E:
    v18 = 196;

LABEL_xF920:
    ERR_put_error(6, 123, 134, (int)"evp_enc.c", v18);
    return 0;
  }

  v11 = *(_DWORD **)s;

LABEL_xF83A:
  v23 = v11[1];
  v24 = v23 == 8;
  if ( v23 != 8 )
  {
    v24 = v23 == 1;
  }

  if ( !v24 && v23 != 16 )
  {
    OpenSSLDie(
      "evp_enc.c",
      214,
      "ctx->cipher->block_size == 1 || ctx->cipher->block_size == 8 || ctx->cipher->block_size == 16");
  }

  if ( (*((_DWORD *)s + 23) & 1) == 0
    && (int *)(((unsigned int)&loc_F0004 + 3) & EVP_CIPHER_CTX_flags(s)) == (int *)((char *)&dword_10000 + 2) )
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
        goto LABEL_xF864;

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
          v34 = EVP_CIPHER_CTX_iv_length(s);
          memcpy(s + 32, src, v34);
        }

        goto LABEL_xF864;

      default:
        return 0;
    }

    if ( EVP_CIPHER_CTX_iv_length(s) > 16 )
    {
      OpenSSLDie("evp_enc.c", 238, "EVP_CIPHER_CTX_iv_length(ctx) <= (int)sizeof(ctx->iv)");
    }

    v30 = s + 16;
    if ( src )
    {
      v30 = s + 16;
      v31 = EVP_CIPHER_CTX_iv_length(s);
      memcpy(s + 16, src, v31);
    }

    v32 = EVP_CIPHER_CTX_iv_length(s);
    memcpy(s + 32, v30, v32);
  }

LABEL_xF864:
  v25 = *(_DWORD *)s;
  if ( a4 || (*(_DWORD *)(v25 + 16) & 0x20) != 0 )
  {
    result = (*(int (__fastcall **)(char *, int, void *, int))(v25 + 20))(s, a4, src, v10);
    if ( !result )
    {
      return result;
    }

    v25 = *(_DWORD *)s;
  }

  v27 = *(_DWORD *)(v25 + 4);
  result = 1;
  *((_DWORD *)s + 3) = 0;
  *((_DWORD *)s + 25) = 0;
  *((_DWORD *)s + 26) = v27 - 1;
  return result;
}
