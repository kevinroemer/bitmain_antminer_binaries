int __cdecl check_asic_num(int chain)
{
  FILE *pFile; // [sp+1Ch] [bp+Ch]
  FILE *pFile_1; // [sp+20h] [bp+10h]
  FILE *pFile_0; // [sp+24h] [bp+14h]
  int i_0; // [sp+28h] [bp+18h]
  int i; // [sp+2Ch] [bp+1Ch]

  ++find_asic_with_count;
  for ( i = 0; i <= 1; ++i )
  {
    check_asic_reg_oneChain(chain, 0, 0);
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: without pre_open_core chain %d, find asic num = %d\n",
          "driver-btm-soc.c",
          3842,
          "check_asic_num",
          chain,
          dev->chain_asic_num[chain]);
      }

      fclose(pFile);
    }

    if ( dev->chain_asic_num[chain] == 60 )
    {
      return 0;
    }

    hash_board_reset(chain);
  }

  ++find_asic_with_pre_open_core_count;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: check asic num with pre_open_core\n", "driver-btm-soc.c", 3850, "check_asic_num");
    }

    fclose(pFile_0);
  }

  if ( check_asic_num_by_pre_open_core(chain) )
  {
    return 0;
  }

  disable_pic_dac(chain);
  if ( (is_force_mode() || is_fixed_mode()) && !is_re_open_core_now() )
  {
    for ( i_0 = 0; i_0 <= 15; ++i_0 )
    {
      if ( dev->chain_exist[i_0] == 1 )
      {
        disable_pic_dac(i_0);
      }
    }

    freq_scan_error_code_set(1, chain);
  }
  else
  {
    dev->chain_exist[chain] = 0;
    --dev->chain_num;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: chian %d check asic number failed! \n",
        "driver-btm-soc.c",
        3872,
        "check_asic_num",
        chain);
    }

    fclose(pFile_1);
  }

  return -1;
}
