int __fastcall sm4_ofb_cipher(int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v6; // r7
  unsigned int v7; // r6
  unsigned int v8; // r5
  int cipher_data; // r11
  int v10; // r0
  unsigned int v11; // r1
  unsigned int v12; // r5
  unsigned int v13; // r3
  int v14; // r8
  int v15; // r0
  unsigned int v17; // [sp+14h] [bp-18h]
  unsigned int v18; // [sp+18h] [bp-14h]
  int v19; // [sp+24h] [bp-8h] BYREF

  v17 = a2;
  v18 = a3;
  if ( a4 < 1073741824 )
  {
    v12 = a4;
  }
  else
  {
    v6 = a4;
    v7 = a3;
    v8 = a2;
    do
    {
      v6 -= 1073741824;
      v19 = EVP_CIPHER_CTX_num(a1);
      cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
      v10 = EVP_CIPHER_CTX_iv_noconst(a1);
      v11 = v8;
      v8 += 1073741824;
      CRYPTO_ofb128_encrypt(
        v7,
        v11,
        1073741824u,
        cipher_data,
        v10,
        (unsigned int *)&v19,
        (int (__fastcall *)(int, int, int))SM4_encrypt);
      EVP_CIPHER_CTX_set_num(a1, v19);
      v7 += 1073741824;
    }
    while ( v6 >= 1073741824 );

    v12 = a4 & 0x3FFFFFFF;
    v13 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    v18 += v13;
    v17 += v13;
  }

  if ( v12 )
  {
    v19 = EVP_CIPHER_CTX_num(a1);
    v14 = EVP_CIPHER_CTX_get_cipher_data(a1);
    v15 = EVP_CIPHER_CTX_iv_noconst(a1);
    CRYPTO_ofb128_encrypt(v18, v17, v12, v14, v15, (unsigned int *)&v19, (int (__fastcall *)(int, int, int))SM4_encrypt);
    EVP_CIPHER_CTX_set_num(a1, v19);
  }

  return 1;
}
