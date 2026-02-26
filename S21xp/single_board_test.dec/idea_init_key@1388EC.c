int __fastcall idea_init_key(int a1, int a2, int a3, int a4)
{
  int cipher_data; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  _BYTE v11[216]; // [sp+0h] [bp-D8h] BYREF

  if ( a4
    || (v8 = EVP_CIPHER_CTX_cipher(a1), (EVP_CIPHER_flags(v8) & (unsigned int)&loc_F0006) == 4)
    || (v9 = EVP_CIPHER_CTX_cipher(a1), (EVP_CIPHER_flags(v9) & (unsigned int)&loc_F0006) == 3) )
  {
    cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
    IDEA_set_encrypt_key(a2, cipher_data);
    return 1;
  }
  else
  {
    IDEA_set_encrypt_key(a2, v11);
    v10 = EVP_CIPHER_CTX_get_cipher_data(a1);
    IDEA_set_decrypt_key(v11, v10);
    OPENSSL_cleanse((int)v11, 216u);
    return 1;
  }
}
