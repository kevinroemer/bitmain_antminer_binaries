int __fastcall aes_gcm_cipher(int a1, int a2, int a3, unsigned int a4)
{
  _DWORD *cipher_data; // r0
  _DWORD *v9; // r5
  int result; // r0
  _DWORD *v11; // r5
  _BOOL4 v12; // r3
  int v13; // r1
  unsigned __int8 *v14; // r10
  int v15; // r3
  int v16; // r8
  int v17; // r7
  size_t v18; // r6

  cipher_data = (_DWORD *)EVP_CIPHER_CTX_get_cipher_data(a1);
  if ( !cipher_data[62] )
  {
    return -1;
  }

  v9 = cipher_data;
  if ( (int)cipher_data[174] >= 0 )
  {
    v11 = (_DWORD *)EVP_CIPHER_CTX_get_cipher_data(a1);
    v12 = a4 <= 23;
    if ( a2 != a3 )
    {
      v12 = 1;
    }

    if ( v12 )
    {
      return -1;
    }

    if ( *(_DWORD *)(a1 + 8) )
    {
      v13 = 19;
    }
    else
    {
      v13 = 24;
    }

    if ( EVP_CIPHER_CTX_ctrl(a1, v13, 8, a2) <= 0 )
    {
      goto LABEL_xA094;
    }

    v14 = (unsigned __int8 *)(a1 + 48);
    if ( CRYPTO_gcm128_aad(v11 + 64, a1 + 48, v11[174]) )
    {
      goto LABEL_xA094;
    }

    v15 = *(_DWORD *)(a1 + 8);
    v16 = a3 + 8;
    v17 = a2 + 8;
    v18 = a4 - 24;
    if ( v15 )
    {
      if ( v11[175] )
      {
        if ( !CRYPTO_gcm128_encrypt_ctr32(v11 + 64, v16, v17, a4 - 24, v11[175]) )
        {
LABEL_xA0FC:
          CRYPTO_gcm128_tag(v11 + 64, v17 + v18, 16);
          goto LABEL_xA098;
        }
      }

      else if ( !CRYPTO_gcm128_encrypt(v11 + 64, v16, v17, a4 - 24) )
      {
        goto LABEL_xA0FC;
      }

LABEL_xA094:
      a4 = -1;

LABEL_xA098:
      v11[63] = 0;
      v11[174] = -1;
      return a4;
    }

    if ( v11[175] )
    {
      if ( CRYPTO_gcm128_decrypt_ctr32(v11 + 64, v16, v17, a4 - 24, v11[175]) )
      {
        goto LABEL_xA094;
      }
    }

    else if ( CRYPTO_gcm128_decrypt(v11 + 64, v16, v17, a4 - 24) )
    {
      goto LABEL_xA094;
    }

    a4 -= 24;
    CRYPTO_gcm128_tag(v11 + 64, v14, 16);
    if ( !CRYPTO_memcmp(v14, (unsigned __int8 *)(v16 + v18), 16) )
    {
      goto LABEL_xA098;
    }

    OPENSSL_cleanse(v17, v18);
    goto LABEL_xA094;
  }

  if ( !cipher_data[63] )
  {
    return -1;
  }

  if ( a3 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)(a1 + 8) )
      {
        if ( cipher_data[175] )
        {
          if ( !CRYPTO_gcm128_encrypt_ctr32(cipher_data + 64, a3, a2, a4, cipher_data[175]) )
          {
            return a4;
          }

          return -1;
        }

        if ( !CRYPTO_gcm128_encrypt(cipher_data + 64, a3, a2, a4) )
        {
          return a4;
        }
      }

      else if ( cipher_data[175] )
      {
        if ( !CRYPTO_gcm128_decrypt_ctr32(cipher_data + 64, a3, a2, a4, cipher_data[175]) )
        {
          return a4;
        }
      }

      else if ( !CRYPTO_gcm128_decrypt(cipher_data + 64, a3, a2, a4) )
      {
        return a4;
      }

      return -1;
    }

    if ( CRYPTO_gcm128_aad(cipher_data + 64, a3, a4) )
    {
      return -1;
    }

    return a4;
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 8) )
    {
      if ( (int)cipher_data[172] >= 0 )
      {
        result = CRYPTO_gcm128_finish(cipher_data + 64, a1 + 48);
        if ( !result )
        {
          v9[63] = 0;
          return result;
        }
      }

      return -1;
    }

    CRYPTO_gcm128_tag(cipher_data + 64, a1 + 48, 16);
    v9[63] = 0;
    v9[172] = 16;
    return 0;
  }
}
