void __cdecl travel_eeprom_store(uint8_t chain, bool debug)
{
  uint8_t bom_version_t; // [sp+12h] [bp+Ah] BYREF
  uint8_t pcb_version_t; // [sp+13h] [bp+Bh] BYREF
  uint8_t temp_sensor_data[8]; // [sp+14h] [bp+Ch] BYREF
  uint8_t temp_sensor_pos[8]; // [sp+1Ch] [bp+14h] BYREF
  uint32_t temp_sensor_num; // [sp+24h] [bp+1Ch] BYREF
  TEMP_SENSOR_TYPE temp_sensor_type_t; // [sp+28h] [bp+20h] BYREF
  FILE *pFile; // [sp+2Ch] [bp+24h]
  FILE *pFile_5; // [sp+30h] [bp+28h]
  FILE *pFile_6; // [sp+34h] [bp+2Ch]
  FILE *pFile_19; // [sp+38h] [bp+30h]
  FILE *pFile_22; // [sp+3Ch] [bp+34h]
  FILE *pFile_23; // [sp+40h] [bp+38h]
  FILE *pFile_21; // [sp+44h] [bp+3Ch]
  FILE *pFile_20; // [sp+48h] [bp+40h]
  FILE *pFile_18; // [sp+4Ch] [bp+44h]
  FILE *pFile_17; // [sp+50h] [bp+48h]
  FILE *pFile_16; // [sp+54h] [bp+4Ch]
  FILE *pFile_11; // [sp+58h] [bp+50h]
  FILE *pFile_12; // [sp+5Ch] [bp+54h]
  FILE *pFile_15; // [sp+60h] [bp+58h]
  FILE *pFile_14; // [sp+64h] [bp+5Ch]
  FILE *pFile_13; // [sp+68h] [bp+60h]
  FILE *pFile_10; // [sp+6Ch] [bp+64h]
  uint32_t hash_rate_mode2_t; // [sp+70h] [bp+68h]
  FILE *pFile_9; // [sp+74h] [bp+6Ch]
  FILE *pFile_8; // [sp+78h] [bp+70h]
  FILE *pFile_7; // [sp+7Ch] [bp+74h]
  FILE *pFile_4; // [sp+80h] [bp+78h]
  FILE *pFile_3; // [sp+84h] [bp+7Ch]
  FILE *pFile_2; // [sp+88h] [bp+80h]
  FILE *pFile_1; // [sp+8Ch] [bp+84h]
  FILE *pFile_0; // [sp+90h] [bp+88h]
  uint32_t hast_rate; // [sp+94h] [bp+8Ch]
  eeprom_store_t *eeprom; // [sp+98h] [bp+90h]
  int i; // [sp+9Ch] [bp+94h]
  int l; // [sp+A0h] [bp+98h]
  int k; // [sp+A4h] [bp+9Ch]

  k = 0;
  l = 0;
  hast_rate = 0;
  eeprom = (eeprom_store_t *)malloc(131u);
  if ( eeprom )
  {
    memset(eeprom, 0, sizeof(eeprom_store_t));
    eeprom = read_eeprom_store_from_at24c02(eeprom, chain);
    temp_sensor_type_t = 0;
    temp_sensor_num = 0;
    memset(temp_sensor_pos, 0, 6);
    memset(temp_sensor_data, 0, 6);
    pcb_version_t = 0;
    bom_version_t = 0;
    i = 0;
    if ( debug )
    {
      eeprom_get_pcb_version(chain, &pcb_version_t);
      eeprom_get_bom_version(chain, &bom_version_t);
      eeprom_get_temp_sensor_type(chain, &temp_sensor_type_t);
      eeprom_get_temp_sensor_pos(chain, temp_sensor_pos, &temp_sensor_num);
      eeprom_get_temp_sensor_data(chain, temp_sensor_data, &temp_sensor_num);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: chain[%d] data in eeprom is:\n", "eeprom.c", 634, "travel_eeprom_store", chain);
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "magic number: 0x%02x\n", eeprom->magic_num);
      }

      fclose(pFile_1);
    }

    if ( debug )
    {
      if ( log_level > 3 )
      {
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(pFile_2, "pcb version: 0x%02x\n", pcb_version_t);
        }

        fclose(pFile_2);
      }

      if ( log_level > 3 )
      {
        pFile_3 = fopen(log_file, "a+");
        if ( pFile_3 )
        {
          fprintf(pFile_3, "bom version: 0x%02x\n", bom_version_t);
        }

        fclose(pFile_3);
      }
    }

    if ( log_level > 3 )
    {
      pFile_4 = fopen(log_file, "a+");
      if ( pFile_4 )
      {
        fwrite("freq data per ASIC:\n", 1u, 20u, pFile_4);
      }

      fclose(pFile_4);
    }

    for ( l = 0; l <= 5; ++l )
    {
      for ( k = 0; k <= 9; ++k )
      {
        if ( log_level > 3 )
        {
          pFile_5 = fopen(log_file, "a+");
          if ( pFile_5 )
          {
            fprintf(pFile_5, "IC[%03d]:%d ", 60 * l / 6 + k, 5 * eeprom->chain_freq_data[k + 60 * l / 6]);
          }

          fclose(pFile_5);
        }
      }

      if ( log_level > 3 )
      {
        pFile_6 = fopen(log_file, "a+");
        if ( pFile_6 )
        {
          fputc(10, pFile_6);
        }

        fclose(pFile_6);
      }
    }

    if ( log_level > 3 )
    {
      pFile_7 = fopen(log_file, "a+");
      if ( pFile_7 )
      {
        fprintf(pFile_7, "voltage: %.02f V\n", (float)((float)(2 * ((unsigned int)eeprom->chain_volt + 300)) / 100.0));
      }

      fclose(pFile_7);
    }

    hast_rate = (eeprom->hash_rate[3] << 24)
              + eeprom->hash_rate[0]
              + (eeprom->hash_rate[1] << 8)
              + (eeprom->hash_rate[2] << 16);
    if ( log_level > 3 )
    {
      pFile_8 = fopen(log_file, "a+");
      if ( pFile_8 )
      {
        fprintf(pFile_8, "hash rate: %05d GH/s\n", hast_rate);
      }

      fclose(pFile_8);
    }

    if ( log_level > 3 )
    {
      pFile_9 = fopen(log_file, "a+");
      if ( pFile_9 )
      {
        fputc(10, pFile_9);
      }

      fclose(pFile_9);
    }

    if ( eeprom_target_eeprom_version() == eeprom->magic_num )
    {
      hash_rate_mode2_t = 0;
      if ( log_level > 3 )
      {
        pFile_10 = fopen(log_file, "a+");
        if ( pFile_10 )
        {
          fwrite("freq data per ASIC in mode2:\n", 1u, 29u, pFile_10);
        }

        fclose(pFile_10);
      }

      for ( l = 0; l <= 5; ++l )
      {
        for ( k = 0; k <= 9; ++k )
        {
          if ( log_level > 3 )
          {
            pFile_11 = fopen(log_file, "a+");
            if ( pFile_11 )
            {
              fprintf(pFile_11, "IC[%03d]:%d ", 60 * l / 6 + k, 5 * eeprom->chain_freq_data_mode2[k + 60 * l / 6]);
            }

            fclose(pFile_11);
          }
        }

        if ( log_level > 3 )
        {
          pFile_12 = fopen(log_file, "a+");
          if ( pFile_12 )
          {
            fputc(10, pFile_12);
          }

          fclose(pFile_12);
        }
      }

      if ( log_level > 3 )
      {
        pFile_13 = fopen(log_file, "a+");
        if ( pFile_13 )
        {
          fprintf(
            pFile_13,
            "voltage in mode2: %.02f V\n",
            (float)((float)(2 * ((unsigned int)eeprom->chain_volt_mode2 + 300)) / 100.0));
        }

        fclose(pFile_13);
      }

      hash_rate_mode2_t = (eeprom->hash_rate_mode2[3] << 24)
                        + eeprom->hash_rate_mode2[0]
                        + (eeprom->hash_rate_mode2[1] << 8)
                        + (eeprom->hash_rate_mode2[2] << 16);
      if ( log_level > 3 )
      {
        pFile_14 = fopen(log_file, "a+");
        if ( pFile_14 )
        {
          fprintf(pFile_14, "hash rate in mode2: %05d GH/s\n", hash_rate_mode2_t);
        }

        fclose(pFile_14);
      }

      if ( log_level > 3 )
      {
        pFile_15 = fopen(log_file, "a+");
        if ( pFile_15 )
        {
          fputc(10, pFile_15);
        }

        fclose(pFile_15);
      }
    }

    if ( debug )
    {
      if ( log_level > 3 )
      {
        pFile_16 = fopen(log_file, "a+");
        if ( pFile_16 )
        {
          fprintf(pFile_16, "TEMP SENSOR TYPE: %d \n", temp_sensor_type_t);
        }

        fclose(pFile_16);
      }

      if ( log_level > 3 )
      {
        pFile_17 = fopen(log_file, "a+");
        if ( pFile_17 )
        {
          fprintf(pFile_17, "TEMP SENSOR NUM: %d \n", temp_sensor_num);
        }

        fclose(pFile_17);
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_18 = fopen(log_file, "a+");
        if ( pFile_18 )
        {
          fprintf(pFile_18, "%s:%d:%s: sensor pos =", "eeprom.c", 685, "travel_eeprom_store");
        }

        fclose(pFile_18);
      }

      for ( i = 0; i < temp_sensor_num; ++i )
      {
        if ( log_level > 3 )
        {
          pFile_19 = fopen(log_file, "a+");
          if ( pFile_19 )
          {
            fprintf(pFile_19, " %d ", (char)temp_sensor_pos[i]);
          }

          fclose(pFile_19);
        }
      }

      if ( log_level > 3 )
      {
        pFile_20 = fopen(log_file, "a+");
        if ( pFile_20 )
        {
          fputc(10, pFile_20);
        }

        fclose(pFile_20);
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_21 = fopen(log_file, "a+");
        if ( pFile_21 )
        {
          fprintf(pFile_21, "%s:%d:%s: sensor offset =", "eeprom.c", 691, "travel_eeprom_store");
        }

        fclose(pFile_21);
      }

      for ( i = 0; i < temp_sensor_num; ++i )
      {
        if ( log_level > 3 )
        {
          pFile_22 = fopen(log_file, "a+");
          if ( pFile_22 )
          {
            fprintf(pFile_22, " %d ", (char)temp_sensor_data[i]);
          }

          fclose(pFile_22);
        }
      }

      if ( log_level > 3 )
      {
        pFile_23 = fopen(log_file, "a+");
        if ( pFile_23 )
        {
          fputc(10, pFile_23);
        }

        fclose(pFile_23);
      }
    }

    if ( eeprom )
    {
      free(eeprom);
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
          "%s:%d:%s: fetal error: failed to allocate memory for eeprom!\n",
          "eeprom.c",
          611,
          "travel_eeprom_store");
      }

      fclose(pFile);
    }

    eeprom = nullptr;
  }
}
