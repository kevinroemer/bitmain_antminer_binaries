int __fastcall aes_xts_init_key(int a1, unsigned __int8 *a2, _DWORD *a3, int a4)
{
  int cipher_data; // r0
  bool v9; // zf
  int v10; // r10
  _DWORD *v11; // r5
  int v12; // r0
  int v13; // r0
  int v14; // kr00_4
  int v15; // r0
  _DWORD *v16; // r0
  int v17; // r1
  int v18; // r2
  int v19; // r3
  int v21; // r9
  int v22; // r0

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v9 = a3 == nullptr;
  if ( !a3 )
  {
    v9 = a2 == nullptr;
  }

  v10 = v9;
  if ( !v9 )
  {
    v11 = (_DWORD *)cipher_data;
    if ( a2 )
    {
      v12 = EVP_CIPHER_CTX_key_length(a1);
      if ( a4 )
      {
        v21 = CRYPTO_memcmp(a2, &a2[v12 / 2], v12 / 2);
        if ( !v21 )
        {
          ERR_put_error(6, 209, 183, (int)"crypto/evp/e_aes.c", 3378);
          return v21;
        }

        v11[128] = v10;
        v22 = EVP_CIPHER_CTX_key_length(a1);
        AES_set_encrypt_key(a2, 4 * v22, v11);
        v11[126] = AES_encrypt;
      }
      else
      {
        v11[128] = 0;
        v13 = EVP_CIPHER_CTX_key_length(a1);
        AES_set_decrypt_key(a2, 4 * v13, v11);
        v11[126] = AES_decrypt;
      }

      v14 = EVP_CIPHER_CTX_key_length(a1);
      v15 = EVP_CIPHER_CTX_key_length(a1);
      AES_set_encrypt_key(&a2[v14 / 2], 4 * v15, v11 + 62);
      v11[127] = AES_encrypt;
      v11[124] = v11;
    }

    if ( a3 )
    {
      v11[125] = v11 + 62;
      v16 = (_DWORD *)EVP_CIPHER_CTX_iv_noconst(a1);
      v17 = a3[1];
      v18 = a3[2];
      v19 = a3[3];
      *v16 = *a3;
      v16[1] = v17;
      v16[2] = v18;
      v16[3] = v19;
      return 1;
    }
  }

  return 1;
}
