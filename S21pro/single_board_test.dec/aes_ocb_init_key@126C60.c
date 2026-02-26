int __fastcall aes_ocb_init_key(int a1, int a2, const void *a3)
{
  int cipher_data; // r0
  bool v7; // zf
  int v8; // r10
  _DWORD *v10; // r5
  int v11; // r0
  int v12; // r0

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

  v10 = (_DWORD *)cipher_data;
  if ( a2 )
  {
    v11 = EVP_CIPHER_CTX_key_length(a1);
    AES_set_encrypt_key(a2, 8 * v11, v10);
    v12 = EVP_CIPHER_CTX_key_length(a1);
    AES_set_decrypt_key(a2, 8 * v12, v10 + 62);
    if ( !CRYPTO_ocb128_init(v10 + 126, v10, v10 + 62, AES_encrypt, AES_decrypt, v8) )
    {
      return 0;
    }

    if ( a3 || v10[125] && (a3 = (const void *)v10[164]) != nullptr )
    {
      if ( CRYPTO_ocb128_setiv(v10 + 126, a3, v10[179], v10[180]) != 1 )
      {
        return 0;
      }

      v10[125] = 1;
    }

    v10[124] = 1;
    return 1;
  }
  else
  {
    if ( *(_DWORD *)(cipher_data + 496) )
    {
      CRYPTO_ocb128_setiv(cipher_data + 504, a3, *(_DWORD *)(cipher_data + 716), *(_DWORD *)(cipher_data + 720));
    }
    else
    {
      memcpy(*(void **)(cipher_data + 656), a3, *(_DWORD *)(cipher_data + 716));
    }

    v10[125] = 1;
    return 1;
  }
}
