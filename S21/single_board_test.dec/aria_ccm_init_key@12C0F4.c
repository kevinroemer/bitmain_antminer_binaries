int __fastcall aria_ccm_init_key(int a1, int a2, const void *a3)
{
  int cipher_data; // r0
  bool v7; // zf
  int v8; // r7
  _DWORD *v9; // r4
  int v10; // r0
  int v11; // r5
  void *v12; // r0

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
    v10 = EVP_CIPHER_CTX_key_length(a1);
    v11 = aria_set_encrypt_key(a2, 8 * v10, v9);
    CRYPTO_ccm128_init(v9 + 78, v9[75], v9[74], v9, aria_encrypt);
    if ( v11 < 0 )
    {
      ERR_put_error(6, 175, 176, (int)"crypto/evp/e_aria.c", 518);
      return v8;
    }

    v9[90] = v8;
    v9[70] = 1;
  }

  if ( !a3 )
  {
    return 1;
  }

  v12 = (void *)EVP_CIPHER_CTX_iv_noconst(a1);
  memcpy(v12, a3, 15 - v9[74]);
  v9[71] = 1;
  return 1;
}
