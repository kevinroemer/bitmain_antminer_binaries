int __fastcall sm4_cfb128_cipher(int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v5; // r4
  unsigned int v6; // r5
  int cipher_data; // r11
  int v10; // r9
  int v11; // r0
  unsigned int v12; // r1
  int v13; // r3
  int v15; // [sp+1Ch] [bp-8h] BYREF

  if ( a4 >= 1073741824 )
  {
    v5 = 1073741824;
  }
  else
  {
    v5 = a4;
  }

  if ( a4 )
  {
    v6 = a4;
    do
    {
      v6 -= v5;
      v15 = EVP_CIPHER_CTX_num(a1);
      cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
      v10 = EVP_CIPHER_CTX_iv_noconst(a1);
      v11 = EVP_CIPHER_CTX_encrypting(a1);
      v12 = a2;
      a2 += v5;
      CRYPTO_cfb128_encrypt(
        a3,
        v12,
        v5,
        cipher_data,
        v10,
        (unsigned int *)&v15,
        v11,
        (int (__fastcall *)(int, int, int))SM4_encrypt);
      a3 += v5;
      if ( v5 >= v6 )
      {
        v5 = v6;
      }

      EVP_CIPHER_CTX_set_num(a1, v15);
      v13 = v6;
      if ( v6 )
      {
        v13 = 1;
      }

      if ( v6 < v5 )
      {
        v13 = 0;
      }
    }
    while ( v13 );
  }

  return 1;
}
