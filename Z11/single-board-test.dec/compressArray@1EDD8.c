unsigned int __fastcall compressArray(int a1, int a2, int a3, unsigned int a4, unsigned int a5, unsigned int a6)
{
  unsigned int result; // r0
  unsigned int v8; // [sp+18h] [bp+18h]
  unsigned int j; // [sp+1Ch] [bp+1Ch]
  unsigned int i; // [sp+20h] [bp+20h]
  int v11; // [sp+24h] [bp+24h]
  unsigned int v12; // [sp+28h] [bp+28h]
  unsigned int v13; // [sp+2Ch] [bp+2Ch]

  if ( a5 <= 7 )
  {
    _assert_fail("bit_len >= 8", "bm1744/driver/sort-verify.c", 21u, "compressArray");
  }

  if ( a5 + 7 > 32 )
  {
    _assert_fail("8 * sizeof(uint32_t) >= 7 + bit_len", "bm1744/driver/sort-verify.c", 22u, "compressArray");
  }

  v8 = a6 + ((a5 + 7) >> 3);
  result = a2 * a5 / (8 * v8);
  if ( result != a4 )
  {
    _assert_fail("out_len == bit_len * in_len / (8 * in_width)", "bm1744/driver/sort-verify.c", 25u, "compressArray");
  }

  v13 = 0;
  v12 = 0;
  v11 = 0;
  for ( i = 0; i < a4; ++i )
  {
    if ( v13 <= 7 )
    {
      v12 <<= a5;
      for ( j = a6; j < v8; ++j )
      {
        v12 |= (((unsigned int)((1 << a5) - 1) >> (8 * (v8 - j - 1))) & *(_BYTE *)(j + v11 + a1)) << (8 * (v8 - j - 1));
      }

      v11 += v8;
      v13 += a5;
    }

    v13 -= 8;
    *(_BYTE *)(i + a3) = v12 >> v13;
  }

  return result;
}
