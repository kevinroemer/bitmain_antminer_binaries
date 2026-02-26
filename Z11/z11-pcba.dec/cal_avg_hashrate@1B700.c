double cal_avg_hashrate()
{
  double v0; // r0

  LODWORD(v0) = time(nullptr);
  return pow(v0, COERCE_DOUBLE(__PAIR64__(g_ticket_mask, LODWORD(v0))));
}
