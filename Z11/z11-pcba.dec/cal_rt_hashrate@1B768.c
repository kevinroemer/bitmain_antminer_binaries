int __fastcall cal_rt_hashrate(int a1, int a2)
{
  double v2; // r0
  double v3; // r2
  double v4; // r0
  double v5; // r2

  LODWORD(v2) = time(nullptr);
  this_time_8855 = LODWORD(v2);
  if ( LODWORD(v2) - last_time_8854 >= a2 )
  {
    last_time_8854 = this_time_8855;
    LODWORD(v3) = a1;
    last_time_nonces_8856 = a1;
    if ( this_time_8855 )
    {
      HIDWORD(v3) = g_ticket_mask;
      v4 = pow(v2, v3);
      HIDWORD(v5) = g_ticket_mask;
      v2 = pow(v4, v5);
    }
  }

  return LODWORD(v2);
}
