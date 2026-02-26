int __fastcall rc2_ecb_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v8; // r6
  unsigned int v9; // r8
  int v10; // r4
  int cipher_data; // r10
  int v12; // r3
  int v13; // r1
  int v14; // r0

  v8 = *(_DWORD *)(EVP_CIPHER_CTX_cipher(a1) + 4);
  if ( v8 <= a4 )
  {
    v9 = a4 - v8;
    v10 = a3;
    do
    {
      cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
      v12 = EVP_CIPHER_CTX_encrypting(a1);
      v13 = a2;
      v14 = v10;
      v10 += v8;
      a2 += v8;
      RC2_ecb_encrypt(v14, v13, cipher_data + 4, v12);
    }
    while ( v9 >= v10 - a3 );
  }

  return 1;
}
