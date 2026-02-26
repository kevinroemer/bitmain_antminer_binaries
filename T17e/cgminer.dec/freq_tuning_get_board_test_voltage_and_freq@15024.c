int __cdecl freq_tuning_get_board_test_voltage_and_freq(int level, int *pVoltage, int *pFreq, int sub_proj_index)
{
  FILE *pFile_0; // [sp+28h] [bp-1Ch]
  FILE *pFile; // [sp+2Ch] [bp-18h]
  int freq_step; // [sp+30h] [bp-14h]
  int target_vol; // [sp+34h] [bp-10h]
  int base_freq; // [sp+38h] [bp-Ch]
  int ret; // [sp+3Ch] [bp-8h]

  ret = 0;
  base_freq = g_BHB91602_proj.conf_list[sub_proj_index].base_freq;
  target_vol = g_BHB91602_proj.conf_list[sub_proj_index].base_voltage;
  freq_step = g_BHB91602_proj.conf_list[sub_proj_index].freq_step;
  if ( level > 7 )
  {
    ret = -1;
  }
  else
  {
    *pVoltage = target_vol;
    *pFreq = freq_step * level + base_freq;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: base_freq = %d, step = %d, base_voltage = %d, max_scan_level = %d\n",
        "freq_tuning.c",
        794,
        "freq_tuning_get_board_test_voltage_and_freq",
        base_freq,
        freq_step,
        target_vol,
        8);
    }

    fclose(pFile);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: level = %d, voltage = %d, freq = %d\n",
        "freq_tuning.c",
        795,
        "freq_tuning_get_board_test_voltage_and_freq",
        level,
        *pVoltage,
        *pFreq);
    }

    fclose(pFile_0);
  }

  return ret;
}
