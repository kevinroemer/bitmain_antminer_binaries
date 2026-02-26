// math/bits.Mul64
retval_A9E20 __gostk math_bits_Mul64(uint64 x, uint64 y)
{
  int v2; // r10
  int v3; // r1
  unsigned __int64 v4; // kr10_8
  retval_A9E20 result; // [sp+1Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = HIDWORD(x) * (unsigned __int64)(unsigned int)y + (((unsigned int)x * (unsigned __int64)(unsigned int)y) >> 32);
  result.hi = HIDWORD(x) * (unsigned __int64)HIDWORD(y)
            + HIDWORD(v4)
            + (unsigned int)(__CFADD__(x * HIDWORD(y), (_DWORD)v4)
                           + (((unsigned int)x * (unsigned __int64)HIDWORD(y)) >> 32));
  result.lo = x * y;
  return result;
}
