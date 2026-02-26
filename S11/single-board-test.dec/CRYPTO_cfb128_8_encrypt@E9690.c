int __fastcall CRYPTO_cfb128_8_encrypt(
        int result,
        int a2,
        int a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7,
        void (__fastcall *a8)(_DWORD *, _DWORD *, int))
{
  int v9; // r6
  int i; // r4
  unsigned int v13; // r0
  unsigned int v14; // r1

  v9 = result;
  if ( a3 )
  {
    for ( i = 0; i != a3; ++i )
    {
      v13 = v9 + i;
      v14 = a2 + i;
      result = cfbr_encrypt_block_part_0(v13, v14, 8, a4, a5, a7, a8);
    }
  }

  return result;
}
