// strconv.mult64bitPow10
retval_B0914 __gostk strconv_mult64bitPow10(uint32 m, int e2, int q)
{
  int v3; // r10
  int v4; // r1
  uint64 *v5; // r1
  unsigned int v6; // r2
  unsigned int v7; // r1
  unsigned __int64 v8; // kr00_8
  uint64 x; // [sp+4h] [bp-20h]
  retval_A9E20 v10; // [sp+14h] [bp-10h]
  retval_B0914 result; // [sp+34h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( q )
  {
    if ( (unsigned int)(q + 348) > 695 )
    {
      LODWORD(x) = &RTYPE_string;
      HIDWORD(x) = "(y1";
      runtime_gopanic((interface__0)x);
    }

    v5 = strconv_detailedPowersOfTen[q + 348];
    v6 = *((_DWORD *)v5 + 2);
    v7 = *((_DWORD *)v5 + 3);
    if ( q < 0 )
    {
      v8 = __PAIR64__(v7, v6) + 1;
      v7 = (__PAIR64__(v7, v6) + 1) >> 32;
      v6 = v8;
    }

    v10 = math_bits_Mul64(m, __PAIR64__(v7, v6));
    result.resM = (HIDWORD(v10.lo) >> 25) | (LODWORD(v10.hi) << 7);
    result.resE = e2 + ((108853 * q) >> 15) - 6;
    result.exact = (unsigned int)((__int64)v10.lo >> 25) == 0 && LODWORD(v10.lo) << 7 == 0;
  }
  else
  {
    result.resM = m << 6;
    result.resE = e2 - 6;
    result.exact = 1;
  }

  return result;
}
