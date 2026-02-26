void __cdecl freq_tuning_adjust_result_according_to_distance_to_air_in(freq_tuning_info *freq_info, int chain)
{
  int logical_column_by_chip_no; // r0
  int v3; // r3
  int column_air_in; // [sp+18h] [bp-Ch]
  int asic; // [sp+1Ch] [bp-8h]

  column_air_in = get_logical_column_by_chip_no(11);
  for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
  {
    logical_column_by_chip_no = get_logical_column_by_chip_no(asic);
    v3 = logical_column_by_chip_no - column_air_in;
    if ( logical_column_by_chip_no - column_air_in < 0 )
    {
      v3 = column_air_in - logical_column_by_chip_no;
    }

    freq_info->freq_table[chain][asic] -= 10 * (v3 / 2);
  }
}
