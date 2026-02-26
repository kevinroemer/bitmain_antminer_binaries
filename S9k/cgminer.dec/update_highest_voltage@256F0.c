void update_highest_voltage()
{
  double v0; // r2
  double hpf_working_volt; // [sp+10h] [bp+0h] BYREF
  FILE *pFile; // [sp+18h] [bp+8h]
  FILE *pFile_0; // [sp+1Ch] [bp+Ch]
  double max_volt; // [sp+20h] [bp+10h]
  int chain; // [sp+2Ch] [bp+1Ch]

  hpf_working_volt = 0.0;
  max_volt = 0.0;
  if ( is_T11() )
  {
    if ( !is_fixed_mode() )
    {
      for ( chain = 0; chain <= 15; ++chain )
      {
        if ( dev->chain_exist[chain] )
        {
          eeprom_get_voltage_mode2(chain, &hpf_working_volt);
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile = fopen(log_file, "a+");
            if ( pFile )
            {
              fprintf(
                pFile,
                "%s:%d:%s: chain %d hpf working voltage %.2f\n",
                "driver-btm-soc.c",
                5660,
                "update_highest_voltage",
                chain,
                hpf_working_volt);
            }

            fclose(pFile);
          }

          if ( max_volt < hpf_working_volt )
          {
            max_volt = hpf_working_volt;
          }
        }
      }

      max_volt = max_volt * 1.08;
      if ( max_volt > 10.1999998 )
      {
        max_volt = 10.1999998;
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: open core at max voltage %.2f\n",
            "driver-btm-soc.c",
            5669,
            "update_highest_voltage",
            max_volt);
        }

        fclose(pFile_0);
      }

      for ( chain = 0; chain <= 15; ++chain )
      {
        if ( dev->chain_exist[chain] )
        {
          HIDWORD(v0) = (unsigned __int8)chain;
          LODWORD(v0) = chain + 2;
          set_highest_voltage_by_chain(chain, v0);
        }
      }
    }
  }
}
