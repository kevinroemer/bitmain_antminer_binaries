int __fastcall camellia_cfb1_cipher(int a1, int a2, int a3, unsigned int a4)
{
  int cipher_data; // r8
  int v7; // r6
  int v8; // r6
  unsigned int v9; // r7
  int v10; // r5
  int v11; // r11
  int v12; // r0
  int v13; // r1
  unsigned int v14; // r3
  int v16; // r5
  int v17; // r0
  int v18; // r7
  int v19; // r0
  int v22; // [sp+1Ch] [bp-8h] BYREF

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  if ( EVP_CIPHER_CTX_test_flags(a1, 8192) )
  {
    v22 = EVP_CIPHER_CTX_num(a1);
    v18 = EVP_CIPHER_CTX_iv_noconst(a1);
    v19 = EVP_CIPHER_CTX_encrypting(a1);
    CRYPTO_cfb128_1_encrypt(a3, a2, a4, cipher_data, v18, &v22, v19, *(_DWORD *)(cipher_data + 280));
    EVP_CIPHER_CTX_set_num(a1, v22);
    return 1;
  }
  else
  {
    if ( a4 >= 268435456 )
    {
      v8 = a3;
      v9 = a4;
      v10 = a2;
      do
      {
        v9 -= 268435456;
        v22 = EVP_CIPHER_CTX_num(a1);
        v11 = EVP_CIPHER_CTX_iv_noconst(a1);
        v12 = EVP_CIPHER_CTX_encrypting(a1);
        v13 = v10;
        v10 += 268435456;
        CRYPTO_cfb128_1_encrypt(v8, v13, -2147483648, cipher_data, v11, &v22, v12, *(_DWORD *)(cipher_data + 280));
        EVP_CIPHER_CTX_set_num(a1, v22);
        v8 += 268435456;
      }
      while ( v9 >= 268435456 );

      v7 = a4 & 0xFFFFFFF;
      v14 = ((a4 - 268435456) & 0xF0000000) + 268435456;
      a2 += v14;
      a3 += v14;
    }
    else
    {
      v7 = a4;
    }

    if ( v7 )
    {
      v22 = EVP_CIPHER_CTX_num(a1);
      v16 = EVP_CIPHER_CTX_iv_noconst(a1);
      v17 = EVP_CIPHER_CTX_encrypting(a1);
      CRYPTO_cfb128_1_encrypt(a3, a2, 8 * v7, cipher_data, v16, &v22, v17, *(_DWORD *)(cipher_data + 280));
      EVP_CIPHER_CTX_set_num(a1, v22);
    }

    return 1;
  }
}
