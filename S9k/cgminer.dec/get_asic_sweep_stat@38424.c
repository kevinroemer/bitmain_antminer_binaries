void __cdecl get_asic_sweep_stat(char *infoStr)
{
  sprintf(infoStr, "%d %d %d", sweep_failed_few_succeed_freq, sweep_failed_base_freq, sweep_failed_middle_freq);
}
