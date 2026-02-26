int __fastcall desx_cbc_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v5; // r8
  int v6; // r7
  int v7; // r6
  int v8; // r0
  int v9; // r1
  int v10; // r5
  unsigned int v11; // r3
  int v13; // [sp+14h] [bp-10h]
  int v14; // [sp+18h] [bp-Ch]

  v13 = a2;
  v14 = a3;
  if ( a4 < 1073741824 )
  {
    v10 = a4;
  }
  else
  {
    v5 = a4;
    v6 = a3;
    v7 = a2;
    do
    {
      v5 -= 1073741824;
      EVP_CIPHER_CTX_get_cipher_data(a1);
      EVP_CIPHER_CTX_iv_noconst(a1);
      EVP_CIPHER_CTX_get_cipher_data(a1);
      EVP_CIPHER_CTX_get_cipher_data(a1);
      EVP_CIPHER_CTX_encrypting(a1);
      v8 = v6;
      v9 = v7;
      v7 += 1073741824;
      v6 += 1073741824;
      DES_xcbc_encrypt(v8, v9);
    }
    while ( v5 >= 1073741824 );

    v10 = a4 & 0x3FFFFFFF;
    v11 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    v14 += v11;
    v13 += v11;
  }

  if ( v10 )
  {
    EVP_CIPHER_CTX_get_cipher_data(a1);
    EVP_CIPHER_CTX_iv_noconst(a1);
    EVP_CIPHER_CTX_get_cipher_data(a1);
    EVP_CIPHER_CTX_get_cipher_data(a1);
    EVP_CIPHER_CTX_encrypting(a1);
    DES_xcbc_encrypt(v14, v13);
  }

  return 1;
}
