int __fastcall aes_wrap_init_key(int a1, int a2, const void *a3)
{
  int cipher_data; // r0
  bool v7; // zf
  int v8; // r7
  int v9; // r0
  void *v10; // r6
  size_t v11; // r0
  int v13; // r0

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v7 = a3 == nullptr;
  if ( !a3 )
  {
    v7 = a2 == 0;
  }

  if ( !v7 )
  {
    v8 = cipher_data;
    if ( a2 )
    {
      if ( EVP_CIPHER_CTX_encrypting(a1) )
      {
        v9 = EVP_CIPHER_CTX_key_length(a1);
        AES_set_encrypt_key(a2, 8 * v9, v8);
      }
      else
      {
        v13 = EVP_CIPHER_CTX_key_length(a1);
        AES_set_decrypt_key(a2, 8 * v13, v8);
      }

      if ( !a3 )
      {
        *(_DWORD *)(v8 + 248) = 0;
        return 1;
      }
    }

    else if ( !a3 )
    {
      return 1;
    }

    v10 = (void *)EVP_CIPHER_CTX_iv_noconst(a1);
    v11 = EVP_CIPHER_CTX_iv_length(a1);
    memcpy(v10, a3, v11);
    *(_DWORD *)(v8 + 248) = EVP_CIPHER_CTX_iv_noconst(a1);
  }

  return 1;
}
