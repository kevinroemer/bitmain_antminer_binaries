// local variable allocation has failed, the output may be wrong!
void __cdecl decay_time(double *f, double fadd, double fsecs, double interval)
{
  double v4; // d0
  double v5; // d1
  double v6; // d2
  double fprop; // [sp+28h] [bp+28h]

  if ( v5 > 0.0 )
  {
    exp(*(double *)&f);
    fprop = 1.0 - 1.0 / (v5 / v6);
    *f = *f + v4 / v5 * fprop;
    *f = *f / (fprop + 1.0);
  }
}
