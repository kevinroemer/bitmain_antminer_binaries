int __fastcall aria_256_cbc_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v6; // r5
  int v7; // r7
  int v8; // r6
  int cipher_data; // r11
  int v10; // r8
  int v11; // r5
  unsigned int v12; // r3
  int v14; // r7
  int v15; // r6
  int v16; // [sp+Ch] [bp-10h]
  int v17; // [sp+10h] [bp-Ch]

  v16 = a2;
  v17 = a3;
  if ( a4 < 1073741824 )
  {
    v11 = a4;
  }
  else
  {
    v6 = a4;
    v7 = a3;
    v8 = a2;
    do
    {
      cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
      v10 = EVP_CIPHER_CTX_iv_noconst(a1);
      if ( EVP_CIPHER_CTX_encrypting(a1) )
      {
        CRYPTO_cbc128_encrypt(v7, v8, 1073741824, cipher_data, v10, aria_encrypt);
      }
      else
      {
        CRYPTO_cbc128_decrypt(v7, v8, 1073741824, cipher_data, v10, aria_encrypt);
      }

      v6 -= 1073741824;
      v7 += 1073741824;
      v8 += 1073741824;
    }
    while ( v6 >= 1073741824 );

    v11 = a4 & 0x3FFFFFFF;
    v12 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    v17 += v12;
    v16 += v12;
  }

  if ( v11 )
  {
    v14 = EVP_CIPHER_CTX_get_cipher_data(a1);
    v15 = EVP_CIPHER_CTX_iv_noconst(a1);
    if ( EVP_CIPHER_CTX_encrypting(a1) )
    {
      CRYPTO_cbc128_encrypt(v17, v16, v11, v14, v15, aria_encrypt);
    }
    else
    {
      CRYPTO_cbc128_decrypt(v17, v16, v11, v14, v15, aria_encrypt);
    }
  }

  return 1;
}
