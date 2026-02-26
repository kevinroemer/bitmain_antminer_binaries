void __cdecl set_clock_delay_control(const uint8_t chain, uint8_t pulse_mode)
{
  core_cmd core; // [sp+10h] [bp+8h] BYREF
  FILE *pFile_2; // [sp+1Ch] [bp+14h]
  FILE *pFile_1; // [sp+20h] [bp+18h]
  FILE *pFile; // [sp+24h] [bp+1Ch]
  FILE *pFile_0; // [sp+28h] [bp+20h]
  uint8_t core_data; // [sp+2Eh] [bp+26h]
  uint8_t i; // [sp+2Fh] [bp+27h]

  i = 0;
  core_data = 0;
  memset(&core, 0, sizeof(core));
  if ( pulse_mode )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: set mode 2\n", "driver-btm-soc.c", 3924, "set_clock_delay_control");
      }

      fclose(pFile_0);
    }

    g_Clock_delay_control |= 2u;
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: set mode 0\n", "driver-btm-soc.c", 3919, "set_clock_delay_control");
      }

      fclose(pFile);
    }

    g_Clock_delay_control &= ~2u;
  }

  g_Clock_delay_control |= 4u;
  core_data = g_Clock_delay_control;
  core.chip_addr = 0;
  core.mode = 1;
  core.core_mode = 1;
  core.core_id = 0;
  core.cmd_type = 0;
  core.reg_data = g_Clock_delay_control;
  core.rw_falg = 1;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(pFile_1, "%s:%d:%s: core_data = 0x%02x\n", "driver-btm-soc.c", 3938, "set_clock_delay_control", core_data);
    }

    fclose(pFile_1);
  }

  if ( chain != All_Chain )
  {
    i = chain;
  }

  while ( i <= 15u )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      if ( dev->chain_asic_num[i] )
      {
        core.chain = i;
        set_core_cmd_BM1393(&core);
        if ( chain != All_Chain )
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_2 = fopen(log_file, "a+");
            if ( pFile_2 )
            {
              fprintf(pFile_2, "%s:%d:%s: single chain mode\n", "driver-btm-soc.c", 3952, "set_clock_delay_control");
            }

            fclose(pFile_2);
          }

          return;
        }
      }
    }

    ++i;
  }
}
