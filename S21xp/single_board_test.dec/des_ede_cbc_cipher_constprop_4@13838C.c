int __fastcall des_ede_cbc_cipher_constprop_4(int a1, int a2, int a3)
{
  int cipher_data; // r0
  void (__fastcall *v7)(int, int, int, int, int); // r6
  int v8; // r4
  int v9; // r0

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v7 = *(void (__fastcall **)(int, int, int, int, int))(cipher_data + 384);
  v8 = cipher_data;
  if ( v7 )
  {
    v9 = EVP_CIPHER_CTX_iv_noconst(a1);
    v7(a3, a2, 8, v8, v9);
  }
  else
  {
    EVP_CIPHER_CTX_iv_noconst(a1);
    EVP_CIPHER_CTX_encrypting(a1);
    DES_ede3_cbc_encrypt(a3, a2);
  }

  return 1;
}
