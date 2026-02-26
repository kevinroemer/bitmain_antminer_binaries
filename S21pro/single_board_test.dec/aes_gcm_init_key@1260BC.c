int __fastcall aes_gcm_init_key(int a1, int a2, const void *a3)
{
  int cipher_data; // r0
  bool v7; // zf
  int v8; // r8
  _DWORD *v9; // r4
  size_t v11; // r2

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v7 = a3 == nullptr;
  if ( !a3 )
  {
    v7 = a2 == 0;
  }

  v8 = v7;
  if ( v7 )
  {
    return 1;
  }

  v9 = (_DWORD *)cipher_data;
  if ( a2 )
  {
    AES_set_encrypt_key(a2, 8 * *(_DWORD *)(a1 + 88), cipher_data);
    CRYPTO_gcm128_init(v9 + 64, v9, AES_encrypt);
    v9[175] = v8;
    if ( a3 || v9[63] && (a3 = (const void *)v9[170]) != nullptr )
    {
      CRYPTO_gcm128_setiv(v9 + 64, a3, v9[171]);
      v9[63] = 1;
    }

    v9[62] = 1;
    return 1;
  }

  v11 = *(_DWORD *)(cipher_data + 684);
  if ( *(_DWORD *)(cipher_data + 248) )
  {
    CRYPTO_gcm128_setiv(cipher_data + 256, a3, v11);
  }
  else
  {
    memcpy(*(void **)(cipher_data + 680), a3, v11);
  }

  v9[63] = 1;
  v9[173] = 0;
  return 1;
}
