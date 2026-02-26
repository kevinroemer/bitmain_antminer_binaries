int *create_tuning_info()
{
  FILE *stream; // [sp+10h] [bp+8h]
  int asic_num_per_vol_domain; // [sp+14h] [bp+Ch]
  int asic_num_per_chain; // [sp+18h] [bp+10h]
  int i; // [sp+1Ch] [bp+14h]

  asic_num_per_chain = get_asic_num_per_chain();
  asic_num_per_vol_domain = get_asic_num_per_vol_domain();
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(
        stream,
        "%s:%d: asic_num_per_chain = %d, asic_num_per_vol_domain = %d\n",
        "board_frq_tuning.c",
        741,
        asic_num_per_chain,
        asic_num_per_vol_domain);
    }

    fclose(stream);
  }

  memset(g_freq_info, 0, (size_t)&off_585DC);
  memset(&g_freq_info_all_vol_level, 0, 1809740u);
  scan_vol_level_num = 0;
  pattern_file_fd = 0;
  g_freq_info[0] = asic_num_per_chain;
  dword_19E818 = asic_num_per_vol_domain;
  byte_1F6DEC = g_is_low_power_hashrate_scan;
  memset(&unk_1F281C, 0, 64u);
  memcpy(&unk_19E81C, last_success_freq, 16384u);
  for ( i = 0; i <= 15; ++i )
  {
    g_freq_info[i + 86034] = g_freq_info[256 * i + 2];
    *((_BYTE *)&g_freq_info[90466] + i) = 0;
  }

  return g_freq_info;
}
