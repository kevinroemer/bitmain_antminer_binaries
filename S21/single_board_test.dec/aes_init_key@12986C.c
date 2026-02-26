int __fastcall aes_init_key(int a1, int a2, int a3, int a4)
{
  int cipher_data; // r6
  int v8; // r0
  unsigned int v9; // r5
  bool v10; // zf
  int v11; // r0
  int result; // r0
  int v13; // r0
  bool v14; // nf

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v8 = EVP_CIPHER_CTX_cipher(a1);
  v9 = (unsigned int)&loc_F0006 & EVP_CIPHER_flags(v8);
  v10 = v9 == 2;
  if ( v9 - 1 <= 1 )
  {
    v10 = a4 == 0;
  }

  if ( v10 )
  {
    v13 = EVP_CIPHER_CTX_key_length(a1);
    result = AES_set_decrypt_key(a2, 8 * v13, cipher_data);
    *(_DWORD *)(cipher_data + 248) = AES_decrypt;
    if ( v9 != 2 )
    {
LABEL_x8BA:
      *(_DWORD *)(cipher_data + 252) = 0;
      if ( result >= 0 )
      {
        return 1;
      }

      goto LABEL_x8FA;
    }
  }
  else
  {
    v11 = EVP_CIPHER_CTX_key_length(a1);
    result = AES_set_encrypt_key(a2, 8 * v11, cipher_data);
    *(_DWORD *)(cipher_data + 248) = AES_encrypt;
    if ( v9 != 2 )
    {
      goto LABEL_x8BA;
    }
  }

  v14 = result < 0;
  if ( result >= 0 )
  {
    result = 1;
  }

  *(_DWORD *)(cipher_data + 252) = AES_cbc_encrypt;
  if ( v14 )
  {
LABEL_x8FA:
    ERR_put_error(6, 133, 143, (int)"crypto/evp/e_aes.c", 2695);
    return 0;
  }

  return result;
}
