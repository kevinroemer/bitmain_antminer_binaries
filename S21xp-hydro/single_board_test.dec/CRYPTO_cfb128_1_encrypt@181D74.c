int __fastcall CRYPTO_cfb128_1_encrypt(
        int result,
        int a2,
        int a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7,
        void (__fastcall *a8)(_DWORD *, _DWORD *, int))
{
  int v9; // r8
  unsigned int i; // r4
  unsigned int v13; // r5
  char v14; // r6
  int v15; // lr
  int v16; // r6
  char v17; // lr
  char v18; // r1
  char v19[8]; // [sp+10h] [bp-14h] BYREF
  _BYTE v20[12]; // [sp+18h] [bp-Ch] BYREF

  v9 = result;
  if ( a3 )
  {
    for ( i = 0; i != a3; ++i )
    {
      v13 = i >> 3;
      v14 = ~(_BYTE)i & 7;
      v15 = (int)*(unsigned __int8 *)(v9 + (i >> 3)) >> v14;
      v16 = 1 << v14;
      if ( (v15 & 1) != 0 )
      {
        v17 = -128;
      }
      else
      {
        v17 = 0;
      }

      v19[0] = v17;
      result = cfbr_encrypt_block_part_0((unsigned int)v19, (unsigned int)v20, 1, a4, a5, a7, a8);
      v18 = i & 7;
      *(_BYTE *)(a2 + v13) = *(_BYTE *)(a2 + v13) & ~(_BYTE)v16 | ((v20[0] & 0x80) >> v18);
    }
  }

  return result;
}
