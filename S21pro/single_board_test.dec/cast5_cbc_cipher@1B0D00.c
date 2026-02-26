int __fastcall cast5_cbc_cipher(int a1, int a2, int a3, unsigned int a4)
{
  int v6; // r11
  unsigned int v7; // r7
  int v8; // r6
  int v9; // r5
  int v10; // r1
  int v11; // r0
  int v12; // r5
  unsigned int v13; // r3
  int v15; // [sp+Ch] [bp-8h]

  v6 = a2;
  v15 = a3;
  if ( a4 < 1073741824 )
  {
    v12 = a4;
  }
  else
  {
    v7 = a4;
    v8 = a3;
    v9 = a2;
    do
    {
      v7 -= 1073741824;
      EVP_CIPHER_CTX_get_cipher_data(a1);
      EVP_CIPHER_CTX_iv_noconst(a1);
      EVP_CIPHER_CTX_encrypting(a1);
      v10 = v9;
      v11 = v8;
      v9 += 1073741824;
      v8 += 1073741824;
      CAST_cbc_encrypt(v11, v10);
    }
    while ( v7 >= 1073741824 );

    v12 = a4 & 0x3FFFFFFF;
    v13 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    v6 += v13;
    v15 += v13;
  }

  if ( v12 )
  {
    EVP_CIPHER_CTX_get_cipher_data(a1);
    EVP_CIPHER_CTX_iv_noconst(a1);
    EVP_CIPHER_CTX_encrypting(a1);
    CAST_cbc_encrypt(v15, v6);
  }

  return 1;
}
