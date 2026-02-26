double __fastcall cal_factor_hashrate(double a1, double a2)
{
  HIDWORD(a2) = g_ticket_mask;
  return pow(a1, a2);
}
