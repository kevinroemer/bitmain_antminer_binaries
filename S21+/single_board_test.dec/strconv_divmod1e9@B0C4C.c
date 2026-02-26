// strconv.divmod1e9
retval_B0C4C __gostk strconv_divmod1e9(uint64 x)
{
  int v1; // r10
  int v2; // r1
  retval_B0C4C result; // [sp+30h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  result._r0 = (__int64)math_bits_Mul64(x >> 1, -8543223759426509416uLL).hi >> 28;
  result._r1 = x - 1000000000 * result._r0;
  return result;
}
