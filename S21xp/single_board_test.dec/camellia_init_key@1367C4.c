int __fastcall camellia_init_key(int a1, int a2, int a3, int a4)
{
  int cipher_data; // r4
  int v8; // r0
  int v9; // r0
  int v10; // r2
  bool v11; // zf
  int v12; // r3

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v8 = EVP_CIPHER_CTX_key_length(a1);
  if ( Camellia_set_key(a2, 8 * v8, cipher_data) < 0 )
  {
    ERR_put_error(6, 159, 157, (int)"crypto/evp/e_camellia.c", 221);
    return 0;
  }
  else
  {
    v9 = EVP_CIPHER_CTX_cipher(a1);
    v10 = EVP_CIPHER_flags(v9) & 0xF0007;
    v11 = v10 == 2;
    if ( (unsigned int)(v10 - 1) <= 1 )
    {
      v11 = a4 == 0;
    }

    v12 = v11;
    if ( v11 )
    {
      *(_DWORD *)(cipher_data + 280) = Camellia_decrypt;
      if ( v10 == 2 )
      {
        v12 = (int)Camellia_cbc_encrypt;
      }
      else
      {
        v12 = 0;
      }
    }
    else
    {
      *(_DWORD *)(cipher_data + 280) = Camellia_encrypt;
      if ( v10 == 2 )
      {
        v12 = (int)Camellia_cbc_encrypt;
      }
    }

    *(_DWORD *)(cipher_data + 284) = v12;
    return 1;
  }
}
