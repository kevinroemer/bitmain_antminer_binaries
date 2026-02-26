// strconv.mult128bitPow10
retval_B0A3C __gostk strconv_mult128bitPow10(uint64 m, int e2, int q)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r4
  unsigned int v6; // r5
  uint64 x; // [sp+4h] [bp-44h]
  retval_A9E20 v8; // [sp+14h] [bp-34h]
  uint64 pow; // [sp+24h] [bp-24h]
  uint64 pow_8; // [sp+2Ch] [bp-1Ch]
  uint64 l1_low4; // [sp+34h] [bp-14h]
  retval_B0A3C result; // [sp+5Ch] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( q )
  {
    if ( (unsigned int)(q + 348) > 695 )
    {
      LODWORD(x) = &RTYPE_string;
      HIDWORD(x) = &sMult128bitpow1;
      runtime_gopanic((interface__0)x);
    }

    ((void (*)(void))loc_8F0B4)();
    if ( q < 0 )
    {
      ++pow;
    }

    l1_low4 = math_bits_Mul64(m, pow).hi;
    v8 = math_bits_Mul64(m, pow_8);
    v5 = (HIDWORD(l1_low4) | HIDWORD(v8.lo)) & ~((v8.lo + l1_low4) >> 32) | HIDWORD(v8.lo) & HIDWORD(l1_low4);
    v6 = LODWORD(v8.hi) + (v5 >> 31);
    LODWORD(result.resM) = ((unsigned int)((v8.lo + l1_low4) >> 32) >> 23) | (v6 << 9);
    HIDWORD(result.resM) = (v6 >> 23) | ((__CFADD__(v8.hi, v5 >> 31) + HIDWORD(v8.hi)) << 9);
    result.resE = e2 + ((108853 * q) >> 15) - 8;
    result.exact = LOBYTE(v8.lo) + l1_low4;
  }
  else
  {
    result.resM = m << 8;
    result.resE = e2 - 8;
    result.exact = 1;
  }

  return result;
}
