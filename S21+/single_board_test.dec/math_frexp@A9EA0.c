// math.frexp
retval_A9EA0 __gostk math_frexp(float64 f)
{
  int v1; // r10
  int v2; // r1
  double v3; // d0
  int v4; // r0
  float64 v5; // [sp+Ch] [bp-8h]
  retval_A9EA0 result; // [sp+20h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = f;
  if ( f == 0.0 )
  {
    result.frac = f;
    result.exp = 0;
  }

  else if ( f <= 1.79769313e308 && f >= -1.79769313e308 )
  {
    if ( fabs(f) >= 2.22507386e-308 )
    {
      v4 = 0;
    }
    else
    {
      v3 = f * 4.50359963e15;
      v4 = -52;
    }

    LODWORD(v5) = LODWORD(v3);
    HIDWORD(v5) = HIDWORD(v3) & 0x800FFFFF | 0x3FE00000;
    result.frac = v5;
    result.exp = ((HIDWORD(v3) >> 20) & 0x7FF) + v4 - 1022;
  }
  else
  {
    result.frac = f;
    result.exp = 0;
  }

  return result;
}
