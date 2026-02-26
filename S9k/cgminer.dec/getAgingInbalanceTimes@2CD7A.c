void __cdecl getAgingInbalanceTimes(char *infoStr)
{
  uint32_t total_inbalance_times; // r0

  total_inbalance_times = aging_get_total_inbalance_times();
  sprintf(infoStr, "aging reopen time=%d", total_inbalance_times);
}
