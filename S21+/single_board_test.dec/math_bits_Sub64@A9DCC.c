// math/bits.Sub64
retval_A9DCC __gostk math_bits_Sub64(uint64 x, uint64 y, uint64 borrow)
{
  retval_A9DCC result; // [sp+1Ch] [bp+1Ch]

  result.diff = x - y - borrow;
  result.borrowOut = (HIDWORD(y) & ~HIDWORD(x) | HIDWORD(result.diff) & (unsigned int)~(HIDWORD(x) ^ HIDWORD(y))) >> 31;
  return result;
}
