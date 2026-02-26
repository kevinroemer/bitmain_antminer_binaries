unsigned int __fastcall expandArray(int a1, unsigned int a2, int a3, int a4, unsigned int a5, unsigned int a6)
{
  unsigned int result; // r0
  unsigned int v8; // [sp+14h] [bp+14h]
  unsigned int k; // [sp+18h] [bp+18h]
  unsigned int j; // [sp+1Ch] [bp+1Ch]
  unsigned int i; // [sp+20h] [bp+20h]
  int v12; // [sp+24h] [bp+24h]
  unsigned int v13; // [sp+28h] [bp+28h]
  unsigned int v14; // [sp+2Ch] [bp+2Ch]

  if ( a5 <= 7 )
  {
    _assert_fail("bit_len >= 8", "bm1744/driver/sort-verify.c", 63u, "expandArray");
  }

  if ( a5 + 7 > 32 )
  {
    _assert_fail("8 * sizeof(uint32_t) >= 7 + bit_len", "bm1744/driver/sort-verify.c", 64u, "expandArray");
  }

  v8 = a6 + ((a5 + 7) >> 3);
  result = 8 * a2 * v8 / a5;
  if ( result != a4 )
  {
    _assert_fail("out_len == 8 * out_width * in_len / bit_len", "bm1744/driver/sort-verify.c", 67u, "expandArray");
  }

  v14 = 0;
  v13 = 0;
  v12 = 0;
  for ( i = 0; i < a2; ++i )
  {
    v13 = (v13 << 8) | *(unsigned __int8 *)(i + a1);
    v14 += 8;
    if ( v14 >= a5 )
    {
      v14 -= a5;
      for ( j = 0; j < a6; ++j )
      {
        *(_BYTE *)(j + v12 + a3) = 0;
      }

      for ( k = a6; k < v8; ++k )
      {
        result = (1 << a5) - 1;
        *(_BYTE *)(a3 + k + v12) = (result >> (8 * (v8 - k - 1))) & (v13 >> (v14 + 8 * (v8 - k - 1)));
      }

      v12 += v8;
    }
  }

  return result;
}
