int __fastcall aria_gcm_cipher(int a1, int a2, int a3, unsigned int a4)
{
  _DWORD *cipher_data; // r0
  _DWORD *v9; // r5
  int result; // r0
  int v11; // r5
  _BOOL4 v12; // r3
  int v13; // r1
  int v14; // r0
  int v15; // r8
  int v16; // r7
  size_t v17; // r10
  int v18; // r0
  unsigned __int8 *v19; // r0
  int v20; // r0
  int v21; // r2
  int v22; // r0

  cipher_data = (_DWORD *)EVP_CIPHER_CTX_get_cipher_data(a1);
  if ( !cipher_data[70] )
  {
    return -1;
  }

  v9 = cipher_data;
  if ( (int)cipher_data[182] >= 0 )
  {
    v11 = EVP_CIPHER_CTX_get_cipher_data(a1);
    v12 = a4 <= 23;
    if ( a2 != a3 )
    {
      v12 = 1;
    }

    if ( v12 )
    {
      return -1;
    }

    if ( EVP_CIPHER_CTX_encrypting(a1) )
    {
      v13 = 19;
    }
    else
    {
      v13 = 24;
    }

    if ( EVP_CIPHER_CTX_ctrl(a1, v13, 8, a2) > 0 )
    {
      v14 = EVP_CIPHER_CTX_buf_noconst(a1);
      if ( !CRYPTO_gcm128_aad(v11 + 288, v14, *(_DWORD *)(v11 + 728)) )
      {
        v15 = a3 + 8;
        v16 = a2 + 8;
        v17 = a4 - 24;
        if ( EVP_CIPHER_CTX_encrypting(a1) )
        {
          if ( !CRYPTO_gcm128_encrypt(v11 + 288, v15, v16, a4 - 24) )
          {
            CRYPTO_gcm128_tag(v11 + 288, v16 + v17, 16);
            goto LABEL_x7878;
          }
        }

        else if ( !CRYPTO_gcm128_decrypt(v11 + 288, v15, v16, a4 - 24) )
        {
          a4 -= 24;
          v18 = EVP_CIPHER_CTX_buf_noconst(a1);
          CRYPTO_gcm128_tag(v11 + 288, v18, 16);
          v19 = (unsigned __int8 *)EVP_CIPHER_CTX_buf_noconst(a1);
          if ( !CRYPTO_memcmp(v19, (unsigned __int8 *)(v15 + v17), 16) )
          {
LABEL_x7878:
            *(_DWORD *)(v11 + 284) = 0;
            *(_DWORD *)(v11 + 728) = -1;
            return a4;
          }

          OPENSSL_cleanse(v16, v17);
        }
      }
    }

    a4 = -1;
    goto LABEL_x7878;
  }

  if ( !cipher_data[71] )
  {
    return -1;
  }

  if ( a3 )
  {
    if ( a2 )
    {
      if ( EVP_CIPHER_CTX_encrypting(a1) )
      {
        if ( !CRYPTO_gcm128_encrypt(v9 + 72, a3, a2, a4) )
        {
          return a4;
        }
      }

      else if ( !CRYPTO_gcm128_decrypt(v9 + 72, a3, a2, a4) )
      {
        return a4;
      }
    }

    else if ( !CRYPTO_gcm128_aad(cipher_data + 72, a3, a4) )
    {
      return a4;
    }

    return -1;
  }

  if ( !EVP_CIPHER_CTX_encrypting(a1) )
  {
    if ( (int)v9[180] >= 0 )
    {
      v20 = EVP_CIPHER_CTX_buf_noconst(a1);
      v21 = v9[180];
      result = CRYPTO_gcm128_finish(v9 + 72, v20);
      if ( !result )
      {
        v9[71] = 0;
        return result;
      }
    }

    return -1;
  }

  v22 = EVP_CIPHER_CTX_buf_noconst(a1);
  CRYPTO_gcm128_tag(v9 + 72, v22, 16);
  v9[71] = 0;
  v9[180] = 16;
  return 0;
}
