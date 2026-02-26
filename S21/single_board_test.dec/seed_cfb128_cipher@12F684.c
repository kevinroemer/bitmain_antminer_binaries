int __fastcall seed_cfb128_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // r4
  unsigned int v5; // r5
  int cipher_data; // r9
  int v10; // r11
  int v11; // r0
  int v12; // r1
  int v13; // r3
  int v15; // [sp+14h] [bp-8h] BYREF

  if ( a4 >= 1073741824 )
  {
    v4 = 1073741824;
  }
  else
  {
    v4 = a4;
  }

  if ( a4 )
  {
    v5 = a4;
    do
    {
      v5 -= v4;
      v15 = EVP_CIPHER_CTX_num(a1);
      cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
      v10 = EVP_CIPHER_CTX_iv_noconst(a1);
      v11 = EVP_CIPHER_CTX_encrypting(a1);
      v12 = a2;
      a2 += v4;
      SEED_cfb128_encrypt(a3, v12, v4, cipher_data, v10, &v15, v11);
      a3 += v4;
      if ( v4 >= v5 )
      {
        v4 = v5;
      }

      EVP_CIPHER_CTX_set_num(a1, v15);
      v13 = v5;
      if ( v5 )
      {
        v13 = 1;
      }

      if ( v5 < v4 )
      {
        v13 = 0;
      }
    }
    while ( v13 );
  }

  return 1;
}
