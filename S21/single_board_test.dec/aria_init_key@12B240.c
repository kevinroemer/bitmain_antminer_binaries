int __fastcall aria_init_key(int a1, int a2, int a3, int a4)
{
  int v7; // r0
  int v8; // r0
  int v9; // r5
  int cipher_data; // r0
  int v11; // r0
  int v13; // r5
  int v14; // r0

  v7 = EVP_CIPHER_CTX_cipher(a1);
  v8 = EVP_CIPHER_flags(v7);
  if ( a4 || (v8 & 0xF0007u) - 1 > 1 )
  {
    v9 = EVP_CIPHER_CTX_key_length(a1);
    cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
    v11 = aria_set_encrypt_key(a2, 8 * v9, cipher_data);
  }
  else
  {
    v13 = EVP_CIPHER_CTX_key_length(a1);
    v14 = EVP_CIPHER_CTX_get_cipher_data(a1);
    v11 = aria_set_decrypt_key(a2, 8 * v13, v14);
  }

  if ( v11 >= 0 )
  {
    return 1;
  }

  ERR_put_error(6, 185, 176, (int)"crypto/evp/e_aria.c", 73);
  return 0;
}
