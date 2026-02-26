// math/bits.Add64
retval_A9D78 __gostk math_bits_Add64(uint64 x, uint64 y, uint64 carry)
{
  retval_A9D78 result; // [sp+1Ch] [bp+1Ch]

  result.sum = carry + __PAIR64__(HIDWORD(y), x) + __PAIR64__(HIDWORD(x), y);
  result.carryOut = ((HIDWORD(y) | HIDWORD(x)) & ~HIDWORD(result.sum) | (unsigned int)(HIDWORD(y) & HIDWORD(x))) >> 31;
  return result;
}
