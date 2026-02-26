int __fastcall aes_cfb1_cipher(_DWORD *a1, int a2, int a3, unsigned int a4)
{
  int v6; // r5
  int v7; // r7
  unsigned int i; // r4

  v6 = a1[24];
  if ( (a1[23] & 0x2000) != 0 )
  {
    CRYPTO_cfb128_1_encrypt(a3, a2, a4, v6, a1 + 8, a1 + 20, a1[2], *(_DWORD *)(v6 + 248));
  }
  else
  {
    if ( a4 > 268435455 )
    {
      for ( i = a4; i > 268435455; i -= 268435456 )
      {
        CRYPTO_cfb128_1_encrypt(a3, a2, -2147483648, v6, a1 + 8, a1 + 20, a1[2], *(_DWORD *)(v6 + 248));
      }

      v7 = a4 & 0xFFFFFFF;
    }
    else
    {
      v7 = a4;
    }

    if ( v7 )
    {
      CRYPTO_cfb128_1_encrypt(a3, a2, 8 * v7, v6, a1 + 8, a1 + 20, a1[2], *(_DWORD *)(v6 + 248));
    }
  }

  return 1;
}
