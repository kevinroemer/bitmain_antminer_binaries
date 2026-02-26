int __fastcall des_cfb64_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v6; // r7
  int v7; // r6
  int v8; // r5
  int v9; // r1
  int v10; // r5
  unsigned int v11; // r3
  int v13; // [sp+10h] [bp-14h]
  int v14; // [sp+14h] [bp-10h]
  int v15; // [sp+1Ch] [bp-8h]
  int v16; // [sp+1Ch] [bp-8h]

  v13 = a2;
  v14 = a3;
  if ( a4 < 1073741824 )
  {
    v10 = a4;
  }
  else
  {
    v6 = a4;
    v7 = a3;
    v8 = a2;
    do
    {
      v6 -= 1073741824;
      v15 = EVP_CIPHER_CTX_num(a1);
      EVP_CIPHER_CTX_get_cipher_data(a1);
      EVP_CIPHER_CTX_iv_noconst(a1);
      EVP_CIPHER_CTX_encrypting(a1);
      v9 = v8;
      v8 += 1073741824;
      DES_cfb64_encrypt(v7, v9);
      EVP_CIPHER_CTX_set_num(a1, v15);
      v7 += 1073741824;
    }
    while ( v6 >= 1073741824 );

    v10 = a4 & 0x3FFFFFFF;
    v11 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    v14 += v11;
    v13 += v11;
  }

  if ( v10 )
  {
    v16 = EVP_CIPHER_CTX_num(a1);
    EVP_CIPHER_CTX_get_cipher_data(a1);
    EVP_CIPHER_CTX_iv_noconst(a1);
    EVP_CIPHER_CTX_encrypting(a1);
    DES_cfb64_encrypt(v14, v13);
    EVP_CIPHER_CTX_set_num(a1, v16);
  }

  return 1;
}
