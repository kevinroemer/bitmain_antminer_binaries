void __cdecl set_clock_delay_control(const uint8_t chain)
{
  core_cmd core; // [sp+14h] [bp-20h] BYREF
  FILE *pFile_0; // [sp+24h] [bp-10h]
  FILE *pFile; // [sp+28h] [bp-Ch]
  uint8_t i; // [sp+2Fh] [bp-5h]

  i = 0;
  *(_DWORD *)&core.chain = 16842752;
  *((_BYTE *)&core.reg_data + 4) = 0;
  core.core_id = 0;
  *(_DWORD *)&core.cmd_type = 256;
  core.reg_data = 52;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: set CLOCK_DELAY_CTRL to 0x%02x\n",
        "driver-btm-soc.c",
        4275,
        "set_clock_delay_control",
        core.reg_data);
    }

    fclose(pFile);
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
        set_core_cmd_BM1391(&core);
        if ( chain != All_Chain )
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_0 = fopen(log_file, "a+");
            if ( pFile_0 )
            {
              fprintf(pFile_0, "%s:%d:%s: singe chain mode\n", "driver-btm-soc.c", 4290, "set_clock_delay_control");
            }

            fclose(pFile_0);
          }

          return;
        }
      }
    }

    ++i;
  }
}
