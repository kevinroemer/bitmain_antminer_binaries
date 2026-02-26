int __fastcall aes_wrap_cipher(int a1, void *a2, void *a3, size_t a4)
{
  int cipher_data; // r9
  int v9; // r0
  int v10; // r10
  size_t v11; // r3
  int result; // r0

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v9 = EVP_CIPHER_CTX_iv_length(a1);
  if ( !a3 )
  {
    return 0;
  }

  if ( !a4 )
  {
    return -1;
  }

  v10 = v9;
  if ( !EVP_CIPHER_CTX_encrypting(a1) )
  {
    if ( a4 <= 15 )
    {
      return -1;
    }

LABEL_x67EA:
    v11 = a4 << 29;
    if ( a4 << 29 )
    {
      return -1;
    }

    goto LABEL_x67FE;
  }

  if ( v10 != 4 )
  {
    goto LABEL_x67EA;
  }

LABEL_x67FE:
  if ( is_partially_overlapping(a2, a3, a4, v11) )
  {
    ERR_put_error(6, 170, 162, (int)"crypto/evp/e_aes.c", 3827);
    return 0;
  }

  else if ( a2 )
  {
    if ( v10 == 4 )
    {
      if ( EVP_CIPHER_CTX_encrypting(a1) )
      {
        result = CRYPTO_128_wrap_pad(cipher_data, *(_DWORD *)(cipher_data + 248), a2, a3, a4, (int)AES_encrypt);
        if ( !result )
        {
          return -1;
        }
      }
      else
      {
        result = CRYPTO_128_unwrap_pad(cipher_data, *(_DWORD *)(cipher_data + 248), a2, a3, a4, AES_decrypt);
        if ( !result )
        {
          return -1;
        }
      }
    }

    else if ( EVP_CIPHER_CTX_encrypting(a1) )
    {
      result = CRYPTO_128_wrap(cipher_data, *(_DWORD *)(cipher_data + 248), (int)a2, a3, a4, (int)AES_encrypt);
      if ( !result )
      {
        return -1;
      }
    }
    else
    {
      result = CRYPTO_128_unwrap(cipher_data, *(_DWORD *)(cipher_data + 248), a2, a3, a4, AES_decrypt);
      if ( !result )
      {
        return -1;
      }
    }
  }

  else if ( EVP_CIPHER_CTX_encrypting(a1) )
  {
    if ( v10 == 4 )
    {
      a4 = (a4 + 7) & 0xFFFFFFF8;
    }

    return a4 + 8;
  }
  else
  {
    return a4 - 8;
  }

  return result;
}
