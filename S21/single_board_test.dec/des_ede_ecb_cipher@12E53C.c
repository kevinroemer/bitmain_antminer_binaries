int __fastcall des_ede_ecb_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v8; // r8
  int v9; // r5
  int cipher_data; // r11
  int v11; // r9
  int v12; // r6
  int v13; // r0
  unsigned int v15; // [sp+Ch] [bp-8h]

  v8 = *(_DWORD *)(EVP_CIPHER_CTX_cipher(a1) + 4);
  if ( v8 <= a4 )
  {
    v9 = a3;
    v15 = a4 - v8;
    do
    {
      cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
      v11 = EVP_CIPHER_CTX_get_cipher_data(a1);
      v12 = EVP_CIPHER_CTX_get_cipher_data(a1);
      v13 = EVP_CIPHER_CTX_encrypting(a1);
      DES_ecb3_encrypt(v9, a2, cipher_data, v11 + 128, v12 + 256, v13);
      v9 += v8;
      a2 += v8;
    }
    while ( v15 >= v9 - a3 );
  }

  return 1;
}
