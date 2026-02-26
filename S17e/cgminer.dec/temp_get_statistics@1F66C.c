void temp_get_statistics()
{
  FILE *pFile; // [sp+10h] [bp-24h]
  FILE *pFile_0; // [sp+14h] [bp-20h]
  int tmp_pos; // [sp+18h] [bp-1Ch]
  int m; // [sp+1Ch] [bp-18h]
  int temp_asic; // [sp+20h] [bp-14h]
  int chain; // [sp+24h] [bp-10h]

  if ( is_hashboard_dead() )
  {
    if ( log_level > 1 )
    {
      print_crt_time_to_file(temp_log, 1u);
      pFile = fopen(temp_log, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: error: no need to get statistics as hashboard is  dead for reason: %d\n",
          "temperature.c",
          699,
          "temp_get_statistics",
          status_value);
      }

      fclose(pFile);
    }
  }
  else
  {
    dev->temp_air_out_avg = 0;
    dev->temp_air_out_sum = 0;
    dev->temp_bad_count = 0;
    dev->temp_air_out_good_count = 0;
    dev->temp_air_in_bad_count = 0;
    dev->temp_top1[0] = 0;
    dev->temp_top1[1] = 0;
    dev->temp_top1[2] = 0;
    dev->temp_low1[0] = 1000;
    dev->temp_low1[1] = 1000;
    dev->temp_low1[2] = 1000;
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        dev->chain_asic_maxtemp[chain][0] = 0;
        dev->chain_asic_maxtemp[chain][1] = 0;
        dev->chain_asic_maxtemp[chain][2] = 0;
        dev->chain_asic_mintemp[chain][0] = 1000;
        dev->chain_asic_mintemp[chain][1] = 1000;
        dev->chain_asic_mintemp[chain][2] = 1000;
        for ( temp_asic = 0; temp_asic < dev->chain_asic_temp_num[chain]; ++temp_asic )
        {
          if ( dev->chain_asic_temp_status[chain][temp_asic] == 1 )
          {
            if ( (unsigned __int8)(dev->TempChipAddr[chain][temp_asic] - 40) <= 4u
              || (unsigned __int8)(dev->TempChipAddr[chain][temp_asic] + 61) <= 4u )
            {
              ++dev->temp_air_out_good_count;
              dev->temp_air_out_sum += dev->chain_asic_temp[chain][temp_asic][0];
              if ( log_level > 3 )
              {
                print_crt_time_to_file(temp_log, 3u);
                pFile_0 = fopen(temp_log, "a+");
                if ( pFile_0 )
                {
                  fprintf(
                    pFile_0,
                    "%s:%d:%s: ****temp_sum:%d, temp cnt: %d.\n",
                    "temperature.c",
                    742,
                    "temp_get_statistics",
                    dev->temp_air_out_sum,
                    dev->temp_air_out_good_count);
                }

                fclose(pFile_0);
              }
            }

            for ( m = 0; m <= 2; ++m )
            {
              if ( dev->chain_asic_maxtemp[chain][m] < dev->chain_asic_temp[chain][temp_asic][m] )
              {
                dev->chain_asic_maxtemp[chain][m] = dev->chain_asic_temp[chain][temp_asic][m];
              }

              if ( dev->chain_asic_mintemp[chain][m] > dev->chain_asic_temp[chain][temp_asic][m] )
              {
                dev->chain_asic_mintemp[chain][m] = dev->chain_asic_temp[chain][temp_asic][m];
              }
            }
          }
          else
          {
            ++dev->temp_bad_count;
            if ( (unsigned __int8)(dev->TempChipAddr[chain][temp_asic] - 55) <= 4u
              || (unsigned __int8)(dev->TempChipAddr[chain][temp_asic] + 76) <= 4u )
            {
              ++dev->temp_air_in_bad_count;
            }
          }
        }

        for ( tmp_pos = 0; tmp_pos <= 2; ++tmp_pos )
        {
          if ( dev->temp_top1[tmp_pos] < dev->chain_asic_maxtemp[chain][tmp_pos] )
          {
            dev->temp_top1[tmp_pos] = dev->chain_asic_maxtemp[chain][tmp_pos];
          }

          if ( dev->temp_low1[tmp_pos] > dev->chain_asic_mintemp[chain][tmp_pos] )
          {
            dev->temp_low1[tmp_pos] = dev->chain_asic_mintemp[chain][tmp_pos];
          }
        }
      }
    }

    if ( dev->temp_air_out_good_count )
    {
      dev->temp_air_out_avg = dev->temp_air_out_sum / dev->temp_air_out_good_count;
    }
  }
}
