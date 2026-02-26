unsigned int __fastcall getIndices(int a1, int a2, int a3, int a4, int a5, unsigned int a6)
{
  if ( (unsigned int)(a4 + 8) > 39 )
  {
    _assert_fail("((cBitLen + 1) + 7) / 8 <= sizeof(uint32_t)", "bm1744/driver/sort-verify.c", 109u, "getIndices");
  }

  if ( (unsigned int)(a3 * (a4 + 1)) >> 5 > a6 )
  {
    return -1;
  }

  if ( a5 )
  {
    compressArray(a1 + a2, a3, a5, (unsigned int)(a3 * (a4 + 1)) >> 5, a4 + 1, 4 - ((unsigned int)(a4 + 8) >> 3));
  }

  return (unsigned int)(a3 * (a4 + 1)) >> 5;
}
