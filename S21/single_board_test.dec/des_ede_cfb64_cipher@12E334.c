int __fastcall des_ede_cfb64_cipher(int a1, int a2, int a3, unsigned int a4)
{
  int v5; // r7
  int v6; // r6
  unsigned int v7; // r8
  int v8; // r1
  int v9; // r5
  unsigned int v10; // r3
  int v12; // [sp+1Ch] [bp-18h]
  int v13; // [sp+20h] [bp-14h]
  int v15; // [sp+2Ch] [bp-8h]
  int v16; // [sp+2Ch] [bp-8h]

  v12 = a2;
  v13 = a3;
  if ( a4 < 1073741824 )
  {
    v9 = a4;
  }
  else
  {
    v5 = a3;
    v6 = a2;
    v7 = a4;
    do
    {
      v7 -= 1073741824;
      v15 = EVP_CIPHER_CTX_num(a1);
      EVP_CIPHER_CTX_get_cipher_data(a1);
      EVP_CIPHER_CTX_get_cipher_data(a1);
      EVP_CIPHER_CTX_get_cipher_data(a1);
      EVP_CIPHER_CTX_iv_noconst(a1);
      EVP_CIPHER_CTX_encrypting(a1);
      v8 = v6;
      v6 += 1073741824;
      DES_ede3_cfb64_encrypt(v5, v8);
      EVP_CIPHER_CTX_set_num(a1, v15);
      v5 += 1073741824;
    }
    while ( v7 >= 1073741824 );

    v9 = a4 & 0x3FFFFFFF;
    v10 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    v13 += v10;
    v12 += v10;
  }

  if ( v9 )
  {
    v16 = EVP_CIPHER_CTX_num(a1);
    EVP_CIPHER_CTX_get_cipher_data(a1);
    EVP_CIPHER_CTX_get_cipher_data(a1);
    EVP_CIPHER_CTX_get_cipher_data(a1);
    EVP_CIPHER_CTX_iv_noconst(a1);
    EVP_CIPHER_CTX_encrypting(a1);
    DES_ede3_cfb64_encrypt(v13, v12);
    EVP_CIPHER_CTX_set_num(a1, v16);
  }

  return 1;
}
