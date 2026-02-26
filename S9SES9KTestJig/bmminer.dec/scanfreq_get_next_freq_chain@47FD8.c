void __cdecl scanfreq_get_next_freq_chain(int chain)
{
  int *current_index; // [sp+10h] [bp+10h]

  current_index = &scanfreq_info.current_index[chain];
  if ( *current_index == -1 )
  {
    *current_index = (scanfreq_info.freq_index_max[chain] + scanfreq_info.freq_index_min[chain]) / 2;
  }

  else if ( ++counter_14531[chain] == 10 )
  {
    scanfreq_info.scan_finished[chain] = 1;
  }
}
