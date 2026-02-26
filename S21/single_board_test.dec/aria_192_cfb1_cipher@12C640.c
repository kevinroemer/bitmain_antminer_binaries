int __fastcall aria_192_cfb1_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v5; // r4
  unsigned int v6; // r6
  int v9; // r9
  int cipher_data; // r10
  int v11; // r11
  int v12; // r0
  int v13; // r1
  int v14; // r3
  int v16; // [sp+1Ch] [bp-8h] BYREF

  if ( a4 >= 134217728 )
  {
    v5 = 134217728;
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
      v9 = v5;
      v16 = EVP_CIPHER_CTX_num(a1);
      if ( !EVP_CIPHER_CTX_test_flags(a1, 8192) )
      {
        v9 = 8 * v5;
      }

      cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
      v11 = EVP_CIPHER_CTX_iv_noconst(a1);
      v12 = EVP_CIPHER_CTX_encrypting(a1);
      v6 -= v5;
      v13 = a2;
      a2 += v5;
      CRYPTO_cfb128_1_encrypt(a3, v13, v9, cipher_data, v11, &v16, v12, aria_encrypt);
      a3 += v5;
      if ( v5 >= v6 )
      {
        v5 = v6;
      }

      EVP_CIPHER_CTX_set_num(a1, v16);
      v14 = v6;
      if ( v6 )
      {
        v14 = 1;
      }

      if ( v6 < v5 )
      {
        v14 = 0;
      }
    }
    while ( v14 );
  }

  return 1;
}
