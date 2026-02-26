void check_asic_number()
{
  FILE *pFile; // [sp+10h] [bp-14h]
  FILE *pFile_0; // [sp+14h] [bp-10h]
  int i; // [sp+18h] [bp-Ch]
  int chain; // [sp+1Ch] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      check_asic_reg_oneChain(chain, 0, 0);
      if ( dev->chain_asic_num[chain] == 48 )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: Chain[%d]: find %d asic.\n",
              "driver-btm-soc.c",
              7397,
              "check_asic_number",
              chain,
              dev->chain_asic_num[chain]);
          }

          fclose(pFile_0);
        }
      }
      else
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: Chain %d only find %d asic, will power off hash board %d\n",
              "driver-btm-soc.c",
              7373,
              "check_asic_number",
              chain,
              dev->chain_asic_num[chain],
              chain);
          }

          fclose(pFile);
        }

        hashboard_power_off(chain);
        if ( !freq_mode )
        {
          for ( i = 0; i <= 15; ++i )
          {
            if ( dev->chain_exist[i] )
            {
              if ( dev->chain_asic_num[i] == 48 )
              {
                hashboard_power_off(i);
              }
            }
          }

          stop_mining("Cannot find all asic.\n");
        }

        dev->chain_exist[chain] = 0;
        --dev->chain_num;
      }
    }
  }
}
