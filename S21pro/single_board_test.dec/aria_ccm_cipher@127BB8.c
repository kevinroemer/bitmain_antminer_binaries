int __fastcall aria_ccm_cipher(int a1, _DWORD *a2, _DWORD *a3, size_t a4)
{
  int cipher_data; // r0
  _DWORD *v9; // r4
  _BOOL4 v10; // r3
  int result; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r3
  _BOOL4 v15; // r0
  int v16; // r0
  _DWORD *v17; // r8
  int v18; // r0
  int v19; // r2
  int v20; // r4
  int v21; // r0
  size_t v22; // r4
  int v23; // r5
  int v24; // r0
  int v25; // r0
  int v26; // r3
  _BOOL4 v27; // r0
  int v28; // r2
  _BOOL4 v29; // r0
  int v30; // r2
  _BOOL4 v31; // r0
  _BOOL4 v32; // r3
  _DWORD *v33; // r0
  int v34; // r3
  int v35; // r2
  unsigned __int8 *v36; // r0
  int v37; // r0
  unsigned __int8 dest[20]; // [sp+8h] [bp-14h] BYREF

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  if ( !*(_DWORD *)(cipher_data + 280) )
  {
    return -1;
  }

  v9 = (_DWORD *)cipher_data;
  if ( *(int *)(cipher_data + 304) >= 0 )
  {
    v16 = EVP_CIPHER_CTX_get_cipher_data(a1);
    v17 = (_DWORD *)v16;
    if ( a2 == a3 && a4 >= *(_DWORD *)(v16 + 300) + 8 )
    {
      if ( EVP_CIPHER_CTX_encrypting(a1) )
      {
        v33 = (_DWORD *)EVP_CIPHER_CTX_buf_noconst(a1);
        v34 = v33[1];
        *a2 = *v33;
        a2[1] = v34;
      }

      v18 = EVP_CIPHER_CTX_iv_noconst(a1);
      v19 = a2[1];
      *(_DWORD *)(v18 + 4) = *a2;
      *(_DWORD *)(v18 + 8) = v19;
      v20 = v17[75];
      v21 = EVP_CIPHER_CTX_iv_noconst(a1);
      v22 = a4 - v20 - 8;
      if ( !CRYPTO_ccm128_setiv(v17 + 78, v21, 15 - v17[74], v22) )
      {
        v23 = (int)(a2 + 2);
        v24 = EVP_CIPHER_CTX_buf_noconst(a1);
        CRYPTO_ccm128_aad(v17 + 78, v24, v17[76]);
        v25 = EVP_CIPHER_CTX_encrypting(a1);
        v26 = v17[90];
        if ( v25 )
        {
          if ( v26 )
          {
            v27 = CRYPTO_ccm128_encrypt_ccm64(v17 + 78, v23, v23, v22, v17[90]) != 0;
          }
          else
          {
            v27 = CRYPTO_ccm128_encrypt(v17 + 78, v23, v23, v22) != 0;
          }

          if ( !v27 )
          {
            v28 = v17[75];
            if ( CRYPTO_ccm128_tag((int)(v17 + 78), (void *)(v23 + v22)) )
            {
              return v17[75] + 8 + v22;
            }
          }
        }
        else
        {
          if ( v26 )
          {
            v29 = CRYPTO_ccm128_decrypt_ccm64(v17 + 78, v23, v23, v22, v17[90]) == 0;
          }
          else
          {
            v29 = CRYPTO_ccm128_decrypt(v17 + 78, v23, v23, v22) == 0;
          }

          if ( v29 )
          {
            v30 = v17[75];
            if ( CRYPTO_ccm128_tag((int)(v17 + 78), dest) )
            {
              if ( !CRYPTO_memcmp(dest, (unsigned __int8 *)(v23 + v22), v17[75]) )
              {
                return v22;
              }
            }
          }

          OPENSSL_cleanse(v23, v22);
        }
      }
    }

    return -1;
  }

  v10 = a3 == nullptr;
  if ( !a2 )
  {
    v10 = 0;
  }

  result = 0;
  if ( !v10 )
  {
    if ( !v9[71] )
    {
      return -1;
    }

    if ( !a2 )
    {
      if ( a3 )
      {
        v32 = v9[73] == 0;
        if ( !a4 )
        {
          v32 = 0;
        }

        if ( !v32 )
        {
          CRYPTO_ccm128_aad(v9 + 78, a3, a4);
          return a4;
        }
      }
      else
      {
        v37 = EVP_CIPHER_CTX_iv_noconst(a1);
        if ( !CRYPTO_ccm128_setiv(v9 + 78, v37, 15 - v9[74], a4) )
        {
          v9[73] = 1;
          return a4;
        }
      }

      return -1;
    }

    if ( !EVP_CIPHER_CTX_encrypting(a1) && !v9[72] )
    {
      return -1;
    }

    if ( !v9[73] )
    {
      v12 = EVP_CIPHER_CTX_iv_noconst(a1);
      if ( CRYPTO_ccm128_setiv(v9 + 78, v12, 15 - v9[74], a4) )
      {
        return -1;
      }

      v9[73] = 1;
    }

    v13 = EVP_CIPHER_CTX_encrypting(a1);
    v14 = v9[90];
    if ( v13 )
    {
      if ( v14 )
      {
        v15 = CRYPTO_ccm128_encrypt_ccm64(v9 + 78, a3, a2, a4, v9[90]) != 0;
      }
      else
      {
        v15 = CRYPTO_ccm128_encrypt(v9 + 78, a3, a2, a4) != 0;
      }

      if ( !v15 )
      {
        result = a4;
        v9[72] = 1;
        return result;
      }

      return -1;
    }

    if ( v14 )
    {
      v31 = CRYPTO_ccm128_decrypt_ccm64(v9 + 78, a3, a2, a4, v9[90]) == 0;
    }
    else
    {
      v31 = CRYPTO_ccm128_decrypt(v9 + 78, a3, a2, a4) == 0;
    }

    if ( !v31
      || (v35 = v9[75], !CRYPTO_ccm128_tag((int)(v9 + 78), dest))
      || (v36 = (unsigned __int8 *)EVP_CIPHER_CTX_buf_noconst(a1), CRYPTO_memcmp(dest, v36, v9[75]))
      || (result = a4, a4 == -1) )
    {
      OPENSSL_cleanse((int)a2, a4);
      result = -1;
    }

    v9[71] = 0;
    v9[72] = 0;
    v9[73] = 0;
  }

  return result;
}
