int __fastcall decay_time(double a1)
{
  double v1; // d1

  if ( v1 > 0.0 )
  {
    a1 = decay_time_part_37(a1);
  }

  return LODWORD(a1);
}
