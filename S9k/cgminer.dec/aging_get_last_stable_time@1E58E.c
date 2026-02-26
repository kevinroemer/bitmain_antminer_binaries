uint32_t aging_get_last_stable_time()
{
  return aging_info.aging_seconds - aging_info.last_inbalance_time;
}
