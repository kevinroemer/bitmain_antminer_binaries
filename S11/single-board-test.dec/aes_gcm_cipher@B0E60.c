int __fastcall aes_gcm_cipher(int a1, int a2, int a3, unsigned int a4)
{
  _DWORD *v5; // r4
  int result; // r0
  _BOOL4 v10; // r3
  int v11; // r10
  int v12; // r3
  int v13; // r7
  unsigned __int8 *v14; // r6
  unsigned int v15; // r5

  v5 = *(_DWORD **)(a1 + 96);
  if ( !v5[62] )
  {
    return -1;
  }

  if ( (int)v5[162] >= 0 )
  {
    v10 = a2 != a3;
    if ( a4 <= 23 )
    {
      v10 = 1;
    }

    if ( v10 )
    {
      return -1;
    }

    *(_DWORD *)(a1 + 8);
    if ( EVP_CIPHER_CTX_ctrl(a1) <= 0 )
    {
      goto LABEL_xEF6;
    }

    v11 = a1 + 48;
    if ( CRYPTO_gcm128_aad(v5 + 64, a1 + 48, v5[162]) )
    {
      goto LABEL_xEF6;
    }

    v12 = *(_DWORD *)(a1 + 8);
    v13 = a3 + 8;
    v14 = (unsigned __int8 *)(a2 + 8);
    v15 = a4 - 24;
    if ( v12 )
    {
      if ( v5[163] )
      {
        if ( !CRYPTO_gcm128_encrypt_ctr32(v5 + 64, v13, v14, a4 - 24, v5[163]) )
        {
LABEL_xF52:
          CRYPTO_gcm128_tag(v5 + 64, &v14[v15], 16);
          result = a4;
          goto LABEL_xEFA;
        }
      }

      else if ( !CRYPTO_gcm128_encrypt(v5 + 64, v13, v14, a4 - 24) )
      {
        goto LABEL_xF52;
      }

LABEL_xEF6:
      result = -1;

LABEL_xEFA:
      v5[63] = 0;
      v5[162] = -1;
      return result;
    }

    if ( v5[163] )
    {
      if ( CRYPTO_gcm128_decrypt_ctr32(v5 + 64, v13, v14, a4 - 24, v5[163]) )
      {
        goto LABEL_xEF6;
      }
    }

    else if ( CRYPTO_gcm128_decrypt(v5 + 64, v13, v14, a4 - 24) )
    {
      goto LABEL_xEF6;
    }

    CRYPTO_gcm128_tag(v5 + 64, v11, 16);
    if ( !CRYPTO_memcmp(v11, v13 + v15, 16u) )
    {
      result = a4 - 24;
      goto LABEL_xEFA;
    }

    OPENSSL_cleanse(v14, a4 - 24);
    goto LABEL_xEF6;
  }

  if ( !v5[63] )
  {
    return -1;
  }

  if ( a3 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)(a1 + 8) )
      {
        if ( v5[163] )
        {
          if ( CRYPTO_gcm128_encrypt_ctr32(v5 + 64, a3, a2, a4, v5[163]) )
          {
            return -1;
          }
        }

        else if ( CRYPTO_gcm128_encrypt(v5 + 64, a3, a2, a4) )
        {
          return -1;
        }
      }

      else if ( v5[163] )
      {
        if ( CRYPTO_gcm128_decrypt_ctr32(v5 + 64, a3, a2, a4, v5[163]) )
        {
          return -1;
        }
      }

      else if ( CRYPTO_gcm128_decrypt(v5 + 64, a3, a2, a4) )
      {
        return -1;
      }
    }

    else if ( CRYPTO_gcm128_aad(v5 + 64, a3, a4) )
    {
      return -1;
    }

    return a4;
  }

  else if ( *(_DWORD *)(a1 + 8) )
  {
    CRYPTO_gcm128_tag(v5 + 64, a1 + 48, 16);
    v5[63] = 0;
    v5[160] = 16;
    return 0;
  }
  else
  {
    if ( (int)v5[160] < 0 )
    {
      return -1;
    }

    result = CRYPTO_gcm128_finish(v5 + 64, a1 + 48);
    if ( result )
    {
      return -1;
    }

    v5[63] = 0;
  }

  return result;
}
