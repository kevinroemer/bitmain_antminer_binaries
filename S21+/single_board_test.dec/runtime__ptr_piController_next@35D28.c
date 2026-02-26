// runtime.(*piController).next
retval_35D28 __gostk runtime__ptr_piController_next(
        runtime_piController *c,
        float64 input,
        float64 setpoint,
        float64 period)
{
  double errIntegral; // d3
  double v5; // d2
  double min; // d4
  double ti; // d5
  double tt; // d7
  retval_35D28 result; // [sp+20h] [bp+20h]

  errIntegral = c->errIntegral;
  v5 = errIntegral + (setpoint - input) * c->kp;
  min = c->min;
  if ( min <= v5 )
  {
    min = c->max;
    if ( v5 <= min )
    {
      min = errIntegral + (setpoint - input) * c->kp;
    }
  }

  ti = c->ti;
  if ( 1.0 - 1.0 != ti )
  {
    tt = c->tt;
    if ( 1.0 - 1.0 != tt )
    {
      c->errIntegral = c->kp * period / ti * (setpoint - input) + (min - v5) * (period / tt) + errIntegral;
    }
  }

  result._r0 = min;
  result._r1 = 1;
  return result;
}
