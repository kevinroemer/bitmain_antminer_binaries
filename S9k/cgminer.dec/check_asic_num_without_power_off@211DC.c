bool __cdecl check_asic_num_without_power_off(int chain, unsigned __int8 set)
{
  double v2; // d0
  unsigned int crc_count; // r0
  FILE *pFile_2; // [sp+1Ch] [bp+Ch]
  FILE *pFile_1; // [sp+20h] [bp+10h]
  FILE *pFile_0; // [sp+24h] [bp+14h]
  FILE *pFile; // [sp+28h] [bp+18h]

  hash_board_reset(chain);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: Open %d core for chain %d\n",
        "driver-btm-soc.c",
        3783,
        "check_asic_num_without_power_off",
        5,
        chain);
    }

    fclose(pFile);
  }

  open_core_BM1393_pre_open(chain, 5u, set);
  check_asic_reg_oneChain(chain, 0, 0);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: chain %d, find asic num = %d\n",
        "driver-btm-soc.c",
        3789,
        "check_asic_num_without_power_off",
        chain,
        dev->chain_asic_num[chain]);
    }

    fclose(pFile_0);
  }

  if ( (unsigned __int8)is_T11() != 1 )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        get_average_voltage();
        fprintf(
          pFile_1,
          "%s:%d:%s: the current avg vol is %5.2f\n",
          "driver-btm-soc.c",
          3792,
          "check_asic_num_without_power_off",
          v2);
      }

      fclose(pFile_1);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        crc_count = get_crc_count();
        fprintf(
          pFile_2,
          "%s:%d:%s: crc = %d\n",
          "driver-btm-soc.c",
          3793,
          "check_asic_num_without_power_off",
          crc_count);
      }

      fclose(pFile_2);
    }
  }

  return dev->chain_asic_num[chain] == 60;
}
