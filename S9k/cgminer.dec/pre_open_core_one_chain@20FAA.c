void __cdecl pre_open_core_one_chain(uint8_t num, const uint8_t chain)
{
  unsigned int buf_vil_tw[13]; // [sp+18h] [bp+8h] BYREF
  FILE *pFile; // [sp+4Ch] [bp+3Ch]
  FILE *pFile_0; // [sp+50h] [bp+40h]
  FILE *pFile_1; // [sp+54h] [bp+44h]
  uint32_t work_fifo_ready; // [sp+58h] [bp+48h]
  uint32_t loop; // [sp+5Ch] [bp+4Ch]

  work_fifo_ready = 0;
  memset(buf_vil_tw, 0, sizeof(buf_vil_tw));
  if ( dev->chain_exist[chain] == 1 )
  {
    for ( loop = 0; loop < num; ++loop )
    {
      enable_core_clock_BM1393(loop, 1u, chain);
      enable_core_clock_BM1393(loop + 52, 1u, chain);
      enable_core_clock_BM1393(loop + 104, 1u, chain);
      enable_core_clock_BM1393(loop - 100, 1u, chain);
      buf_vil_tw[0] = (chain << 16) | 0x1000080;
      while ( 1 )
      {
        work_fifo_ready = get_buffer_space();
        if ( (work_fifo_ready & (1 << chain)) != 0 )
        {
          break;
        }

        if ( log_level > 4 )
        {
          print_crt_time_to_file(log_file, 4u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: chain%d work fifo not ready: 0x%x\n",
              "driver-btm-soc.c",
              3760,
              "pre_open_core_one_chain",
              chain,
              work_fifo_ready);
          }

          fclose(pFile);
        }

        usleep(1000u);
      }

      set_TW_write_command_vil(buf_vil_tw);
      usleep(20000u);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: for chain %d\n", "driver-btm-soc.c", 3768, "pre_open_core_one_chain", chain);
      }

      fclose(pFile_0);
    }
  }

  else if ( log_level > 1 )
  {
    print_crt_time_to_file(log_file, 1u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: filed on chain %d,do not exist!!\n",
        "driver-btm-soc.c",
        3772,
        "pre_open_core_one_chain",
        chain);
    }

    fclose(pFile_1);
  }
}
