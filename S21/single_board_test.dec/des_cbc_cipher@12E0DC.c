int __fastcall des_cbc_cipher(int a1, int a2, int a3, unsigned int a4)
{
  int cipher_data; // r0
  void (__fastcall *v9)(int, int, unsigned int, int, int); // r5
  int v10; // r6
  int v11; // r0
  unsigned int v13; // r7
  int v14; // r6
  int v15; // r5
  int v16; // r1
  int v17; // r0
  unsigned int v18; // r3
  int v19; // [sp+Ch] [bp-8h]

  v19 = a3;
  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v9 = *(void (__fastcall **)(int, int, unsigned int, int, int))(cipher_data + 128);
  if ( v9 )
  {
    v10 = cipher_data;
    v11 = EVP_CIPHER_CTX_iv_noconst(a1);
    v9(v19, a2, a4, v10, v11);
    return 1;
  }

  if ( a4 < 1073741824 )
  {
    if ( !a4 )
    {
      return 1;
    }
  }
  else
  {
    v13 = a4;
    v14 = a2;
    v15 = a3;
    do
    {
      v13 -= 1073741824;
      EVP_CIPHER_CTX_get_cipher_data(a1);
      EVP_CIPHER_CTX_iv_noconst(a1);
      EVP_CIPHER_CTX_encrypting(a1);
      v16 = v14;
      v17 = v15;
      v14 += 1073741824;
      v15 += 1073741824;
      DES_ncbc_encrypt(v17, v16);
    }
    while ( v13 >= 1073741824 );

    v18 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    a2 += v18;
    v19 += v18;
    if ( (a4 & 0x3FFFFFFF) == 0 )
    {
      return 1;
    }
  }

  EVP_CIPHER_CTX_get_cipher_data(a1);
  EVP_CIPHER_CTX_iv_noconst(a1);
  EVP_CIPHER_CTX_encrypting(a1);
  DES_ncbc_encrypt(v19, a2);
  return 1;
}
