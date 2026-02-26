// math.log2
float64 __gostk math_log2(float64 x)
{
  int v1; // r10
  int v2; // r1
  retval_A9EA0 v3; // [sp+Ch] [bp-14h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = math_frexp(x);
  if ( v3.frac == 0.5 )
  {
    return (double)(v3.exp - 1);
  }
  else
  {
    return (double)v3.exp + math_log(v3.frac) * 1.44269504;
  }
}
