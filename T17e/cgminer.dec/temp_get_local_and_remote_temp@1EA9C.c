void temp_get_local_and_remote_temp()
{
  all_parameters *v0; // r4
  all_parameters *v1; // r4
  FILE *pFile; // [sp+18h] [bp-34h]
  FILE *pFile_3; // [sp+1Ch] [bp-30h]
  FILE *pFile_4; // [sp+20h] [bp-2Ch]
  FILE *pFile_1; // [sp+24h] [bp-28h]
  FILE *pFile_2; // [sp+28h] [bp-24h]
  FILE *pFile_0; // [sp+2Ch] [bp-20h]
  FILE *pFile_5; // [sp+30h] [bp-1Ch]
  uint8_t remote_temp; // [sp+36h] [bp-16h]
  uint8_t local_temp; // [sp+37h] [bp-15h]
  int temp_asic; // [sp+38h] [bp-14h]
  int chain; // [sp+3Ch] [bp-10h]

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
          "%s:%d:%s: error: no need to read temp from dead board, reason: %d\n",
          "temperature.c",
          608,
          "temp_get_local_and_remote_temp",
          status_value);
      }

      fclose(pFile);
    }
  }
  else
  {
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        for ( temp_asic = 0; temp_asic < dev->chain_asic_temp_num[chain]; ++temp_asic )
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(temp_log, 3u);
            pFile_0 = fopen(temp_log, "a+");
            if ( pFile_0 )
            {
              fprintf(
                pFile_0,
                "%s:%d:%s: Chain[%d] Chip[%d] TempTypeID=%02x middle_offset=%d\n",
                "temperature.c",
                623,
                "temp_get_local_and_remote_temp",
                chain,
                dev->TempChipAddr[chain][temp_asic] / 5u,
                dev->TempChipType[chain][temp_asic],
                middle_Offset[8 * chain + temp_asic]);
            }

            fclose(pFile_0);
          }

          local_temp = check_reg_temp(0, 0, 0, dev->TempChipAddr[chain][temp_asic], chain);
          if ( local_temp )
          {
            v0 = dev;
            v0->chain_asic_temp[chain][temp_asic][0] = get_local(local_temp);
            dev->chain_asic_temp_status[chain][temp_asic] = 1;
            if ( log_level > 3 )
            {
              print_crt_time_to_file(temp_log, 3u);
              pFile_1 = fopen(temp_log, "a+");
              if ( pFile_1 )
              {
                fprintf(
                  pFile_1,
                  "%s:%d:%s: Chain[%d] Chip[%d] local_temp=%d\n",
                  "temperature.c",
                  633,
                  "temp_get_local_and_remote_temp",
                  chain,
                  dev->TempChipAddr[chain][temp_asic] / 5u,
                  dev->chain_asic_temp[chain][temp_asic][0]);
              }

              fclose(pFile_1);
            }
          }
          else
          {
            dev->chain_asic_temp_status[chain][temp_asic] = 0;
            if ( log_level > 3 )
            {
              print_crt_time_to_file(temp_log, 3u);
              pFile_2 = fopen(temp_log, "a+");
              if ( pFile_2 )
              {
                fprintf(
                  pFile_2,
                  "%s:%d:%s: read failed, old value: Chain[%d] Chip[%d] local_temp=%d\n",
                  "temperature.c",
                  640,
                  "temp_get_local_and_remote_temp",
                  chain,
                  dev->TempChipAddr[chain][temp_asic] / 5u,
                  dev->chain_asic_temp[chain][temp_asic][0]);
              }

              fclose(pFile_2);
            }
          }

          remote_temp = check_reg_temp(1u, 0, 0, dev->TempChipAddr[chain][temp_asic], chain);
          if ( remote_temp )
          {
            v1 = dev;
            v1->chain_asic_temp[chain][temp_asic][1] = get_local(remote_temp);
            dev->chain_asic_temp_status[chain][temp_asic] = 1;
            if ( log_level > 3 )
            {
              print_crt_time_to_file(temp_log, 3u);
              pFile_3 = fopen(temp_log, "a+");
              if ( pFile_3 )
              {
                fprintf(
                  pFile_3,
                  "%s:%d:%s: Chain[%d] Chip[%d] middle_temp=%d\n",
                  "temperature.c",
                  651,
                  "temp_get_local_and_remote_temp",
                  chain,
                  dev->TempChipAddr[chain][temp_asic] / 5u,
                  dev->chain_asic_temp[chain][temp_asic][1]);
              }

              fclose(pFile_3);
            }
          }
          else
          {
            dev->chain_asic_temp_status[chain][temp_asic] = 0;
            if ( log_level > 3 )
            {
              print_crt_time_to_file(temp_log, 3u);
              pFile_4 = fopen(temp_log, "a+");
              if ( pFile_4 )
              {
                fprintf(
                  pFile_4,
                  "%s:%d:%s: read failed, old value: Chain[%d] Chip[%d] middle_temp=%d\n",
                  "temperature.c",
                  658,
                  "temp_get_local_and_remote_temp",
                  chain,
                  dev->TempChipAddr[chain][temp_asic] / 5u,
                  dev->chain_asic_temp[chain][temp_asic][1]);
              }

              fclose(pFile_4);
            }
          }
        }

        if ( log_level > 3 )
        {
          print_crt_time_to_file(temp_log, 3u);
          pFile_5 = fopen(temp_log, "a+");
          if ( pFile_5 )
          {
            fprintf(
              pFile_5,
              "%s:%d:%s: Done read temp on Chain[%d]\n",
              "temperature.c",
              662,
              "temp_get_local_and_remote_temp",
              chain);
          }

          fclose(pFile_5);
        }
      }
    }
  }
}
