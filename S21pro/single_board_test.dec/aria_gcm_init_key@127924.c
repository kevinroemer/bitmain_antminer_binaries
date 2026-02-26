int __fastcall aria_gcm_init_key(int a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v3; // r6
  int cipher_data; // r0
  _BOOL4 v6; // r4
  _DWORD *v8; // r5
  int v9; // r0
  int v10; // r6
  size_t v11; // r2

  v3 = __PAIR64__(a3, a2);
  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v6 = v3 == 0;
  if ( !v3 )
  {
    return 1;
  }

  v8 = (_DWORD *)cipher_data;
  if ( (_DWORD)v3 )
  {
    v9 = EVP_CIPHER_CTX_key_length(a1);
    v10 = aria_set_encrypt_key(v3, 8 * v9, v8);
    CRYPTO_gcm128_init(v8 + 72, v8, aria_encrypt);
    if ( v10 < 0 )
    {
      ERR_put_error(6, 176, 176, (int)"crypto/evp/e_aria.c", 221);
      return v6;
    }
    else
    {
      if ( HIDWORD(v3) || v8[71] && (HIDWORD(v3) = v8[178]) != 0 )
      {
        CRYPTO_gcm128_setiv(v8 + 72, HIDWORD(v3), v8[179]);
        v8[71] = 1;
      }

      v8[70] = 1;
      return 1;
    }
  }
  else
  {
    v11 = *(_DWORD *)(cipher_data + 716);
    if ( *(_DWORD *)(cipher_data + 280) )
    {
      CRYPTO_gcm128_setiv(cipher_data + 288, HIDWORD(v3), v11);
    }
    else
    {
      memcpy(*(void **)(cipher_data + 712), (const void *)HIDWORD(v3), v11);
    }

    v8[71] = 1;
    v8[181] = 0;
    return 1;
  }
}
