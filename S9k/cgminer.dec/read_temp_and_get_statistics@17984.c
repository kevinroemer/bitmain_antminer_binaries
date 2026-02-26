void read_temp_and_get_statistics()
{
  all_parameters *v0; // r4
  all_parameters *v1; // r4
  int mintemp; // [sp+1Ch] [bp+4h]
  int mintemp_4; // [sp+20h] [bp+8h]
  int mintemp_8; // [sp+24h] [bp+Ch]
  int maxtemp; // [sp+2Ch] [bp+14h]
  int maxtemp_4; // [sp+30h] [bp+18h]
  int maxtemp_8; // [sp+34h] [bp+1Ch]
  int16_t temp_low[4]; // [sp+3Ch] [bp+24h] BYREF
  int16_t temp_top[4]; // [sp+44h] [bp+2Ch] BYREF
  FILE *pFile_2; // [sp+4Ch] [bp+34h]
  FILE *pFile_3; // [sp+50h] [bp+38h]
  FILE *pFile_0; // [sp+54h] [bp+3Ch]
  FILE *pFile_1; // [sp+58h] [bp+40h]
  int ret; // [sp+5Ch] [bp+44h]
  FILE *pFile; // [sp+60h] [bp+48h]
  FILE *pFile_4; // [sp+64h] [bp+4Ch]
  int temp_cnt; // [sp+68h] [bp+50h]
  int temp_sum; // [sp+6Ch] [bp+54h]
  int j; // [sp+70h] [bp+58h]
  int i; // [sp+74h] [bp+5Ch]

  temp_sum = 0;
  temp_cnt = 0;
  read_temp_error = 0;
  dev->temp_num = 0;
  memset(temp_top, 0, sizeof(temp_top));
  memset(temp_low, 0, sizeof(temp_low));
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      maxtemp = 0;
      maxtemp_4 = 0;
      maxtemp_8 = 0;
      mintemp = 1000;
      mintemp_4 = 1000;
      mintemp_8 = 1000;
      for ( j = 0; j < dev->chain_asic_temp_num[i]; ++j )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(temp_log, 3u);
          pFile = fopen(temp_log, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: Chain[%d] Chip[%d] TempTypeID=%02x middle offset=%d\n",
              "temperature.c",
              942,
              "read_temp_and_get_statistics",
              i,
              (dev->TempChipAddr[i][j] >> 2) + 1,
              dev->TempChipType[i][j],
              middle_Offset[6 * i + j]);
          }

          fclose(pFile);
        }

        ret = check_reg_temp(DEVICEADDR[i], 0, 0, 0, dev->TempChipAddr[i][j], i);
        if ( ret )
        {
          v0 = dev;
          v0->chain_asic_temp[i][j][0] = get_local((unsigned __int8)ret);
          if ( log_level > 3 )
          {
            print_crt_time_to_file(temp_log, 3u);
            pFile_0 = fopen(temp_log, "a+");
            if ( pFile_0 )
            {
              fprintf(
                pFile_0,
                "%s:%d:%s: Chain[%d] Chip[%d] local Temp=%d\n",
                "temperature.c",
                949,
                "read_temp_and_get_statistics",
                i,
                (dev->TempChipAddr[i][j] >> 2) + 1,
                dev->chain_asic_temp[i][j][0]);
            }

            fclose(pFile_0);
          }

          if ( (unsigned __int8)(dev->TempChipAddr[i][j] - 120) <= 3u )
          {
            temp_sum += dev->chain_asic_temp[i][j][0];
            ++temp_cnt;
          }

          ++dev->temp_num;
        }
        else
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(temp_log, 3u);
            pFile_1 = fopen(temp_log, "a+");
            if ( pFile_1 )
            {
              fprintf(
                pFile_1,
                "%s:%d:%s: read failed, old value: Chain[%d] Chip[%d] local Temp=%d\n",
                "temperature.c",
                960,
                "read_temp_and_get_statistics",
                i,
                (dev->TempChipAddr[i][j] >> 2) + 1,
                dev->chain_asic_temp[i][j][0]);
            }

            fclose(pFile_1);
          }

          read_temp_error = 1;
        }

        ret = check_reg_temp(DEVICEADDR[i], 1u, 0, 0, dev->TempChipAddr[i][j], i);
        if ( ret )
        {
          v1 = dev;
          v1->chain_asic_temp[i][j][1] = get_remote((unsigned __int8)ret);
          if ( log_level > 3 )
          {
            print_crt_time_to_file(temp_log, 3u);
            pFile_2 = fopen(temp_log, "a+");
            if ( pFile_2 )
            {
              fprintf(
                pFile_2,
                "%s:%d:%s: Chain[%d] Chip[%d] middle Temp=%d\n",
                "temperature.c",
                985,
                "read_temp_and_get_statistics",
                i,
                (dev->TempChipAddr[i][j] >> 2) + 1,
                dev->chain_asic_temp[i][j][1]);
            }

            fclose(pFile_2);
          }
        }

        else if ( log_level > 3 )
        {
          print_crt_time_to_file(temp_log, 3u);
          pFile_3 = fopen(temp_log, "a+");
          if ( pFile_3 )
          {
            fprintf(
              pFile_3,
              "%s:%d:%s: read failed on Chain[%d] Chip[%d] middle Temp old value:%d\n",
              "temperature.c",
              1008,
              "read_temp_and_get_statistics",
              i,
              (dev->TempChipAddr[i][j] >> 2) + 1,
              dev->chain_asic_temp[i][j][1]);
          }

          fclose(pFile_3);
        }

        if ( dev->chain_asic_temp[i][j][0] > maxtemp )
        {
          maxtemp = dev->chain_asic_temp[i][j][0];
        }

        if ( dev->chain_asic_temp[i][j][1] > maxtemp_4 )
        {
          maxtemp_4 = dev->chain_asic_temp[i][j][1];
        }

        if ( dev->chain_asic_temp[i][j][2] > maxtemp_8 )
        {
          maxtemp_8 = dev->chain_asic_temp[i][j][2];
        }

        if ( dev->chain_asic_temp[i][j][0] < mintemp )
        {
          mintemp = dev->chain_asic_temp[i][j][0];
        }

        if ( dev->chain_asic_temp[i][j][1] < mintemp_4 )
        {
          mintemp_4 = dev->chain_asic_temp[i][j][1];
        }

        if ( dev->chain_asic_temp[i][j][2] < mintemp_8 )
        {
          mintemp_8 = dev->chain_asic_temp[i][j][2];
        }
      }

      dev->chain_asic_maxtemp[i][0] = maxtemp;
      dev->chain_asic_maxtemp[i][1] = maxtemp_4;
      dev->chain_asic_maxtemp[i][2] = maxtemp_8;
      dev->chain_asic_mintemp[i][0] = mintemp;
      dev->chain_asic_mintemp[i][1] = mintemp_4;
      dev->chain_asic_mintemp[i][2] = mintemp_8;
      if ( dev->chain_asic_maxtemp[i][0] > temp_top[0] )
      {
        temp_top[0] = dev->chain_asic_maxtemp[i][0];
      }

      if ( dev->chain_asic_maxtemp[i][1] > temp_top[1] )
      {
        temp_top[1] = dev->chain_asic_maxtemp[i][1];
      }

      if ( dev->chain_asic_maxtemp[i][2] > temp_top[2] )
      {
        temp_top[2] = dev->chain_asic_maxtemp[i][2];
      }

      if ( dev->chain_asic_mintemp[i][0] < temp_low[0] && dev->chain_asic_mintemp[i][0] > 0 && !chain_temp_toolow[i]
        || !temp_low[0] )
      {
        temp_low[0] = dev->chain_asic_mintemp[i][0];
      }

      if ( dev->chain_asic_mintemp[i][1] < temp_low[1] && dev->chain_asic_mintemp[i][1] > 0 && !chain_temp_toolow[i]
        || !temp_low[1] )
      {
        temp_low[1] = dev->chain_asic_mintemp[i][1];
      }

      if ( dev->chain_asic_mintemp[i][2] < temp_low[2] && dev->chain_asic_mintemp[i][2] > 0 && !chain_temp_toolow[i]
        || !temp_low[2] )
      {
        temp_low[2] = dev->chain_asic_mintemp[i][2];
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(temp_log, 3u);
        pFile_4 = fopen(temp_log, "a+");
        if ( pFile_4 )
        {
          fprintf(
            pFile_4,
            "%s:%d:%s: Done read temp on Chain[%d]\n",
            "temperature.c",
            1057,
            "read_temp_and_get_statistics",
            i);
        }

        fclose(pFile_4);
      }
    }
  }

  dev->temp_top1[0] = temp_top[0];
  dev->temp_top1[1] = temp_top[1];
  dev->temp_top1[2] = temp_top[2];
  dev->temp_low1[0] = temp_low[0];
  dev->temp_low1[1] = temp_low[1];
  dev->temp_low1[2] = temp_low[2];
  if ( temp_cnt )
  {
    dev->temp_avg = temp_sum / temp_cnt;
  }
  else
  {
    read_temp_error = 1;
  }

  last_testpatten_lowest_pcb_temp = dev->temp_low1[0];
  last_testpatten_highest_pcb_temp = dev->temp_top1[0];
  last_testpatten_lowest_chip_temp = dev->temp_low1[1];
  last_testpatten_highest_chip_temp = dev->temp_top1[1];
}
