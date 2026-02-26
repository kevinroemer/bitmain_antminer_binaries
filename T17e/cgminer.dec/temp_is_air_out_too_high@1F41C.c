int temp_is_air_out_too_high()
{
  FILE *pFile; // [sp+Ch] [bp-10h]
  int temp_asic; // [sp+10h] [bp-Ch]
  int chain; // [sp+14h] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( temp_asic = 0; temp_asic < dev->chain_asic_temp_num[chain]; ++temp_asic )
      {
        if ( ((unsigned __int8)(dev->TempChipAddr[chain][temp_asic] - 40) <= 4u
           || (unsigned __int8)(dev->TempChipAddr[chain][temp_asic] + 61) <= 4u)
          && dev->chain_asic_temp_status[chain][temp_asic] == 1
          && dev->chain_asic_temp[chain][temp_asic][0] > 68 )
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(temp_log, 3u);
            pFile = fopen(temp_log, "a+");
            if ( pFile )
            {
              fprintf(
                pFile,
                "%s:%d:%s: **high_priority error, temp=%d.\n",
                "temperature.c",
                681,
                "temp_is_air_out_too_high",
                dev->chain_asic_temp[chain][temp_asic][0]);
            }

            fclose(pFile);
          }

          return 1;
        }
      }
    }
  }

  return 0;
}
