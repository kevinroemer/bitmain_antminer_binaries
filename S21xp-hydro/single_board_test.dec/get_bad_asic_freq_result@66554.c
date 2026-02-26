int32_t __cdecl get_bad_asic_freq_result(bad_asic_cfg_freq *bad_asic_freq_result)
{
  uint32_t freq; // r1
  int v3; // r2
  int v4; // r3
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF

  if ( bad_asic_freq_result )
  {
    freq = gbad_asic_cfg_freq.freq;
    v3 = *(_DWORD *)gbad_asic_cfg_freq.asic_id;
    v4 = *(_DWORD *)&gbad_asic_cfg_freq.asic_id[4];
    *(_DWORD *)&bad_asic_freq_result->freq_cfg_flag = *(_DWORD *)&gbad_asic_cfg_freq.freq_cfg_flag;
    bad_asic_freq_result->freq = freq;
    *(_DWORD *)bad_asic_freq_result->asic_id = v3;
    *(_DWORD *)&bad_asic_freq_result->asic_id[4] = v4;
    return 0;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: bad_asic_freq_result is null\n", "get_bad_asic_freq_result");
    strcpy(tmp1, "bad_asic_freq_result is null");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
