int __cdecl freq_tuning_get_scan_level_index(freq_tuning_info *freq_info, int freq)
{
  int scan_level_index; // [sp+Ch] [bp-8h]

  for ( scan_level_index = 0; scan_level_index <= 7; ++scan_level_index )
  {
    if ( freq == freq_info->scan_level_table[scan_level_index] )
    {
      return scan_level_index;
    }

    if ( !freq_info->scan_level_table[scan_level_index] )
    {
      freq_info->scan_level_table[scan_level_index] = freq;
      return scan_level_index;
    }
  }

  freq_info->scan_level_table[0] = freq;
  return 0;
}
