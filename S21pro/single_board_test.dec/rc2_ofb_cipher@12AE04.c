int __fastcall rc2_ofb_cipher(int a1, int a2, int a3, unsigned int a4)
{
  int v6; // r11
  unsigned int v7; // r7
  int v8; // r6
  int v9; // r5
  int cipher_data; // r10
  int v11; // r0
  int v12; // r1
  int v13; // r5
  unsigned int v14; // r3
  int v15; // r7
  int v16; // r0
  int v18; // [sp+Ch] [bp-10h]
  int v19; // [sp+14h] [bp-8h] BYREF

  v6 = a2;
  v18 = a3;
  if ( a4 < 1073741824 )
  {
    v13 = a4;
  }
  else
  {
    v7 = a4;
    v8 = a3;
    v9 = a2;
    do
    {
      v7 -= 1073741824;
      v19 = EVP_CIPHER_CTX_num(a1);
      cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
      v11 = EVP_CIPHER_CTX_iv_noconst(a1);
      v12 = v9;
      v9 += 1073741824;
      RC2_ofb64_encrypt(v8, v12, 1073741824, cipher_data + 4, v11, &v19);
      EVP_CIPHER_CTX_set_num(a1, v19);
      v8 += 1073741824;
    }
    while ( v7 >= 1073741824 );

    v13 = a4 & 0x3FFFFFFF;
    v14 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    v6 += v14;
    v18 += v14;
  }

  if ( v13 )
  {
    v19 = EVP_CIPHER_CTX_num(a1);
    v15 = EVP_CIPHER_CTX_get_cipher_data(a1);
    v16 = EVP_CIPHER_CTX_iv_noconst(a1);
    RC2_ofb64_encrypt(v18, v6, v13, v15 + 4, v16, &v19);
    EVP_CIPHER_CTX_set_num(a1, v19);
  }

  return 1;
}
