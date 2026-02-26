int __fastcall camellia_cfb1_cipher(_DWORD *a1, int a2, int a3, unsigned int a4)
{
  int v6; // r5
  int v7; // r7
  unsigned int v8; // r4
  _DWORD *v9; // r9
  _DWORD *v10; // r8

  v6 = a1[24];
  if ( (a1[23] & 0x2000) != 0 )
  {
    CRYPTO_cfb128_1_encrypt(a3, a2, a4, v6, a1 + 8, a1 + 20, a1[2], *(_DWORD *)(v6 + 280));
  }
  else
  {
    if ( a4 > 268435455 )
    {
      v8 = a4;
      v9 = a1 + 8;
      v10 = a1 + 20;
      do
      {
        v8 -= 268435456;
        CRYPTO_cfb128_1_encrypt(a3, a2, -2147483648, v6, v9, v10, a1[2], *(_DWORD *)(v6 + 280));
      }
      while ( v8 > 268435455 );

      v7 = a4 & 0xFFFFFFF;
    }
    else
    {
      v7 = a4;
    }

    if ( v7 )
    {
      CRYPTO_cfb128_1_encrypt(a3, a2, 8 * v7, v6, a1 + 8, a1 + 20, a1[2], *(_DWORD *)(v6 + 280));
    }
  }

  return 1;
}
