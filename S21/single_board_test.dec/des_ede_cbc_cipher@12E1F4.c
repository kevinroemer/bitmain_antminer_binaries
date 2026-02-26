int __fastcall des_ede_cbc_cipher(int a1, int a2, int a3, unsigned int a4)
{
  int cipher_data; // r0
  void (__fastcall *v7)(int, int, unsigned int, int, int); // r4
  int v8; // r8
  int v9; // r0
  int v11; // r4
  int v12; // r4
  int v13; // r5
  unsigned int v14; // r6
  int v15; // r1
  int v16; // r0
  unsigned int v17; // r3

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v7 = *(void (__fastcall **)(int, int, unsigned int, int, int))(cipher_data + 384);
  v8 = cipher_data;
  if ( v7 )
  {
    v9 = EVP_CIPHER_CTX_iv_noconst(a1);
    v7(a3, a2, a4, v8, v9);
    return 1;
  }

  if ( a4 >= 1073741824 )
  {
    v12 = a2;
    v13 = a3;
    v14 = a4;
    do
    {
      v14 -= 1073741824;
      EVP_CIPHER_CTX_iv_noconst(a1);
      EVP_CIPHER_CTX_encrypting(a1);
      v15 = v12;
      v16 = v13;
      v12 += 1073741824;
      v13 += 1073741824;
      DES_ede3_cbc_encrypt(v16, v15);
    }
    while ( v14 >= 1073741824 );

    v11 = a4 & 0x3FFFFFFF;
    v17 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    a3 += v17;
    a2 += v17;
  }
  else
  {
    v11 = a4;
  }

  if ( !v11 )
  {
    return 1;
  }

  EVP_CIPHER_CTX_iv_noconst(a1);
  EVP_CIPHER_CTX_encrypting(a1);
  DES_ede3_cbc_encrypt(a3, a2);
  return 1;
}
