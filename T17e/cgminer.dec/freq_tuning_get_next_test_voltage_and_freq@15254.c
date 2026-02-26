bool __cdecl freq_tuning_get_next_test_voltage_and_freq(
        freq_tuning_info *freq_info,
        bool reset_test_level,
        int sub_proj_index)
{
  int v3; // r0
  int test_freq; // [sp+14h] [bp-10h] BYREF
  int test_voltage; // [sp+18h] [bp-Ch] BYREF
  int chain; // [sp+1Ch] [bp-8h]

  test_voltage = 0;
  test_freq = 0;
  if ( reset_test_level )
  {
    test_level_12990 = 0;
  }

  v3 = test_level_12990++;
  if ( freq_tuning_get_board_test_voltage_and_freq(v3, &test_voltage, &test_freq, sub_proj_index) == -1 )
  {
    return 0;
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      freq_info->vol_value_table[chain] = test_voltage;
      freq_info->scan_freq[chain] = test_freq;
    }
  }

  return 1;
}
