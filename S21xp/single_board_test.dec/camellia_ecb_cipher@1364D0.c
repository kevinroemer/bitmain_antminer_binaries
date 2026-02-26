int __fastcall camellia_ecb_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v8; // r6
  int cipher_data; // r0
  int v10; // r7
  unsigned int v11; // r8
  int v12; // r4
  int v13; // r1
  int v14; // r0

  v8 = EVP_CIPHER_CTX_block_size(a1);
  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  if ( v8 <= a4 )
  {
    v10 = cipher_data;
    v11 = a4 - v8;
    v12 = a3;
    do
    {
      v13 = a2;
      v14 = v12;
      v12 += v8;
      a2 += v8;
      (*(void (__fastcall **)(int, int, int))(v10 + 280))(v14, v13, v10);
    }
    while ( v11 >= v12 - a3 );
  }

  return 1;
}
