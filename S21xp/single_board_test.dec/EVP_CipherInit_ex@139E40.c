int __fastcall EVP_CipherInit_ex(int *a1, _DWORD *a2, _DWORD *cipher_engine, int a4, void *src, int a6)
{
  _DWORD *cipher; // r7
  int v10; // r6
  _DWORD *v11; // r3
  int v12; // r1
  int v13; // r5
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r2
  bool v18; // zf
  int v19; // r5
  int v20; // r0
  int v21; // r3
  int v22; // r3
  int v24; // r0
  int v25; // r0
  int v26; // r2
  size_t v27; // r0
  size_t v28; // r0
  size_t v29; // r0

  cipher = a2;
  if ( a6 == -1 )
  {
    v10 = a1[2];
  }
  else
  {
    v10 = a6 != 0;
    a1[2] = v10;
  }

  if ( a1[1] )
  {
    v11 = (_DWORD *)*a1;
    if ( *a1 )
    {
      if ( !a2 )
      {
        goto LABEL_x9ED2;
      }

      v12 = *a2;
      if ( *cipher == *v11 )
      {
        goto LABEL_x9ED2;
      }

      goto LABEL_x9E7C;
    }

    if ( !a2 )
    {
LABEL_xA03E:
      v19 = 0;
      ERR_put_error(6, 123, 131, (int)"crypto/evp/evp_enc.c", 149);
      return v19;
    }

    goto LABEL_x9E7C;
  }

  v11 = (_DWORD *)*a1;
  if ( !a2 )
  {
    if ( v11 )
    {
      goto LABEL_x9ED2;
    }

    goto LABEL_xA03E;
  }

  if ( v11 || a1[24] )
  {
LABEL_x9E7C:
    v13 = a1[23];
    EVP_CIPHER_CTX_reset(a1);
    a1[2] = v10;
    a1[23] = v13;
  }

  if ( cipher_engine )
  {
    if ( !ENGINE_init(cipher_engine) )
    {
      v26 = 102;
      goto LABEL_x9FBC;
    }
  }
  else
  {
    cipher_engine = (_DWORD *)ENGINE_get_cipher_engine(*cipher);
    if ( !cipher_engine )
    {
LABEL_x9EAE:
      v14 = cipher[8];
      a1[1] = (int)cipher_engine;
      *a1 = (int)cipher;
      if ( v14 )
      {
        v19 = CRYPTO_zalloc(v14, "crypto/evp/evp_enc.c", 129);
        a1[24] = v19;
        if ( !v19 )
        {
          *a1 = 0;
          ERR_put_error(6, 123, 65, (int)"crypto/evp/evp_enc.c", 132);
          return v19;
        }

        v11 = (_DWORD *)*a1;
      }
      else
      {
        v11 = cipher;
        a1[24] = 0;
      }

      v15 = v11[4];
      v16 = a1[23];
      a1[22] = cipher[2];
      a1[23] = v16 & 1;
      if ( (v15 & 0x40) != 0 )
      {
        v19 = EVP_CIPHER_CTX_ctrl((int)a1);
        if ( !v19 )
        {
          *a1 = 0;
          ERR_put_error(6, 123, 134, (int)"crypto/evp/evp_enc.c", 144);
          return v19;
        }

        v11 = (_DWORD *)*a1;
      }

LABEL_x9ED2:
      v17 = v11[1];
      v18 = v17 == 1;
      if ( v17 != 1 )
      {
        v18 = ((v17 - 8) & 0xFFFFFFF7) == 0;
      }

      if ( !v18 )
      {
        OPENSSL_die(
          "assertion failed: ctx->cipher->block_size == 1 || ctx->cipher->block_size == 8 || ctx->cipher->block_size == 16",
          "crypto/evp/evp_enc.c",
          158);
      }

      v19 = a1[23] & 1;
      if ( !v19 )
      {
        v24 = EVP_CIPHER_CTX_cipher(a1);
        if ( (int *)((unsigned int)&loc_F0006 & EVP_CIPHER_flags(v24)) == (int *)((char *)&dword_10000 + 2) )
        {
          ERR_put_error(6, 123, 170, (int)"crypto/evp/evp_enc.c", 162);
          return v19;
        }
      }

      v20 = EVP_CIPHER_CTX_cipher(a1);
      if ( (EVP_CIPHER_flags(v20) & 0x10) == 0 )
      {
        v25 = EVP_CIPHER_CTX_cipher(a1);
        switch ( EVP_CIPHER_flags(v25) & 0xF0007 )
        {
          case 0:
          case 1:
            break;

          case 2:
            goto LABEL_x9FD4;

          case 3:
          case 4:
            a1[20] = 0;

LABEL_x9FD4:
            if ( EVP_CIPHER_CTX_iv_length(a1) > 16 )
            {
              OPENSSL_die(
                "assertion failed: EVP_CIPHER_CTX_iv_length(ctx) <= (int)sizeof(ctx->iv)",
                "crypto/evp/evp_enc.c",
                182);
            }

            if ( src )
            {
              v27 = EVP_CIPHER_CTX_iv_length(a1);
              memcpy(a1 + 4, src, v27);
            }

            v28 = EVP_CIPHER_CTX_iv_length(a1);
            memcpy(a1 + 8, a1 + 4, v28);
            break;

          case 5:
            a1[20] = 0;
            if ( src )
            {
              v29 = EVP_CIPHER_CTX_iv_length(a1);
              memcpy(a1 + 8, src, v29);
            }

            break;

          default:
            return 0;
        }
      }

      v21 = *a1;
      if ( a4 || (*(_DWORD *)(v21 + 16) & 0x20) != 0 )
      {
        v19 = (*(int (__fastcall **)(int *, int, void *, int))(v21 + 20))(a1, a4, src, v10);
        if ( !v19 )
        {
          return v19;
        }

        v21 = *a1;
      }

      v22 = *(_DWORD *)(v21 + 4);
      v19 = 1;
      a1[3] = 0;
      a1[25] = 0;
      a1[26] = v22 - 1;
      return v19;
    }
  }

  cipher = (_DWORD *)ENGINE_get_cipher(cipher_engine, *cipher);
  if ( cipher )
  {
    goto LABEL_x9EAE;
  }

  ENGINE_finish((int)cipher_engine);
  v26 = 113;

LABEL_x9FBC:
  ERR_put_error(6, 123, 134, (int)"crypto/evp/evp_enc.c", v26);
  return 0;
}
