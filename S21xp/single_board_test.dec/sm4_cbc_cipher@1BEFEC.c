int __fastcall sm4_cbc_cipher(int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v6; // r5
  unsigned int v7; // r7
  int cipher_data; // r11
  unsigned int v9; // r8
  unsigned int v10; // r3
  int v12; // r7
  unsigned int v13; // r6
  unsigned int v14; // [sp+Ch] [bp-10h]
  unsigned int v15; // [sp+10h] [bp-Ch]
  unsigned int v16; // [sp+14h] [bp-8h]

  v15 = a2;
  v6 = a4;
  v16 = a3;
  if ( a4 >= 1073741824 )
  {
    v7 = a3;
    v14 = a2;
    do
    {
      cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
      v9 = EVP_CIPHER_CTX_iv_noconst(a1);
      if ( EVP_CIPHER_CTX_encrypting(a1) )
      {
        CRYPTO_cbc128_encrypt(v7, v14, 1073741824u, cipher_data, v9, (int (__fastcall *)(int *, int *, int))SM4_encrypt);
      }
      else
      {
        CRYPTO_cbc128_decrypt(
          v7,
          v14,
          1073741824u,
          cipher_data,
          v9,
          (void (__fastcall *)(unsigned int, int *, int))SM4_decrypt);
      }

      v6 -= 1073741824;
      v7 += 1073741824;
      v14 += 1073741824;
    }
    while ( v6 >= 1073741824 );

    v6 = a4 & 0x3FFFFFFF;
    v10 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    v16 += v10;
    v15 += v10;
  }

  if ( v6 )
  {
    v12 = EVP_CIPHER_CTX_get_cipher_data(a1);
    v13 = EVP_CIPHER_CTX_iv_noconst(a1);
    if ( EVP_CIPHER_CTX_encrypting(a1) )
    {
      CRYPTO_cbc128_encrypt(v16, v15, v6, v12, v13, (int (__fastcall *)(int *, int *, int))SM4_encrypt);
    }
    else
    {
      CRYPTO_cbc128_decrypt(v16, v15, v6, v12, v13, (void (__fastcall *)(unsigned int, int *, int))SM4_decrypt);
    }
  }

  return 1;
}
