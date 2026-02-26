// math.log
float64 __gostk math_log(float64 x)
{
  int v1; // r10
  int v2; // r1
  double frac; // d0
  int exp; // r0
  double v5; // d0
  double v6; // d2
  double v7; // d3
  retval_A9EA0 v8; // [sp+Ch] [bp-1Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( x > 1.79769313e308 )
  {
    return x;
  }

  if ( 1.0 - 1.0 > x )
  {
    return NAN;
  }

  if ( x == 0.0 )
  {
    return -INFINITY;
  }

  v8 = math_frexp(x);
  frac = v8.frac;
  exp = v8.exp;
  if ( v8.frac < 0.707106781 )
  {
    frac = v8.frac + v8.frac;
    exp = v8.exp - 1;
  }

  v5 = frac - 1.0;
  v6 = v5 / (v5 + 2.0);
  v7 = v6 * v6;
  return 0.69314718 * (double)exp
       - (v5 * (0.5 * v5)
        - (1.90821493e-10 * (double)exp
         + (((0.153138377 * (v7 * v7) + 0.222221984) * (v7 * v7) + 0.4) * (v7 * v7)
          + (((0.147981986 * (v7 * v7) + 0.181835722) * (v7 * v7) + 0.285714287) * (v7 * v7) + 0.666666667) * v7
          + v5 * (0.5 * v5))
         * v6)
        - v5);
}
