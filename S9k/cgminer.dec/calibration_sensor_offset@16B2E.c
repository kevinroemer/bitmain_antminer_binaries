int8_t __cdecl calibration_sensor_offset(unsigned __int8 device, int chain)
{
  TEMP_SENSOR_TYPE type; // r3
  unsigned __int8 devicea; // [sp+1Fh] [bp+7h]
  int8_t sensor_pos[4]; // [sp+20h] [bp+8h] BYREF
  FILE *pFile_6; // [sp+24h] [bp+Ch]
  FILE *pFile_5; // [sp+28h] [bp+10h]
  FILE *pFile_4; // [sp+2Ch] [bp+14h]
  FILE *pFile_3; // [sp+30h] [bp+18h]
  FILE *pFile_9; // [sp+34h] [bp+1Ch]
  FILE *pFile_8; // [sp+38h] [bp+20h]
  FILE *pFile_7; // [sp+3Ch] [bp+24h]
  FILE *pFile_2; // [sp+40h] [bp+28h]
  FILE *pFile_1; // [sp+44h] [bp+2Ch]
  FILE *pFile; // [sp+48h] [bp+30h]
  FILE *pFile_0; // [sp+4Ch] [bp+34h]
  uint32_t ret; // [sp+50h] [bp+38h]
  int i; // [sp+54h] [bp+3Ch]

  ret = 0;
  *(_DWORD *)sensor_pos = 0;
  check_eeprom_calibration_data(chain);
  if ( !is_tempsensor_data_correct(temp_info[chain]) )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: chain[%d] temp info,Bad. Reload from eeprom..\n",
          "temperature.c",
          754,
          "calibration_sensor_offset",
          chain);
      }

      fclose(pFile);
    }

    get_temp_info_from_eeprom_by_chain(chain);
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: chain[%d] temp info,OK\n", "temperature.c", 759, "calibration_sensor_offset", chain);
    }

    fclose(pFile_0);
  }

  type = temp_info[chain].type;
  if ( type == TMP441B )
  {
    DEVICEADDR[chain] = -102;
  }

  else if ( type == TMP411C )
  {
    DEVICEADDR[chain] = -100;
  }
  else
  {
    DEVICEADDR[chain] = -104;
  }

  devicea = DEVICEADDR[chain];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: chain[%d] temp chip I2C addr=0x%02x\n",
        "temperature.c",
        780,
        "calibration_sensor_offset",
        chain,
        devicea);
    }

    fclose(pFile_1);
  }

  if ( temp_info[chain].type != TMP451 && temp_info[chain].type != TMP461 )
  {
    chip_hasNoMiddle = 1;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(
          pFile_2,
          "%s:%d:%s: chain[%d] has no middle temp, use special fix mode.\n",
          "temperature.c",
          786,
          "calibration_sensor_offset",
          chain);
      }

      fclose(pFile_2);
    }
  }

  if ( is_tempsensor_data_correct(temp_info[chain]) )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(
          pFile_3,
          "%s:%d:%s: get temp info from eeprom,just use it!\n",
          "temperature.c",
          792,
          "calibration_sensor_offset");
      }

      fclose(pFile_3);
    }

    dev->chain_asic_temp_num[chain] = temp_info[chain].num;
    for ( i = 0; i < dev->chain_asic_temp_num[chain]; ++i )
    {
      dev->TempChipAddr[chain][i] = 4 * (temp_info[chain].pos[i] - 1);
      middle_Offset[6 * chain + i] = temp_info[chain].offset[i];
      set_misc_control(chain, 0, dev->TempChipAddr[chain][i], 1);
      check_asic_reg_with_addr(24u, dev->TempChipAddr[chain][i], chain, 1);
      ret = check_reg_temp(devicea, 254u, 0, 0, dev->TempChipAddr[chain][i], chain);
      dev->TempChipType[chain][i] = ret;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          fprintf(
            pFile_4,
            "%s:%d:%s: Chain[%d] chip[%d] use PIC middle temp offset=%d, typeID=%02x\n",
            "temperature.c",
            809,
            "calibration_sensor_offset",
            chain,
            (dev->TempChipAddr[chain][i] >> 2) + 1,
            middle_Offset[6 * chain + i],
            dev->TempChipType[chain][i]);
        }

        fclose(pFile_4);
      }

      if ( dev->TempChipType[chain][i] != 26 && dev->TempChipType[chain][i] != 85 && dev->TempChipType[chain][i] != 65 )
      {
        chip_hasNoMiddle = 1;
        DEVICEADDR[chain] = -104;
        devicea = DEVICEADDR[chain];
        ret = check_reg_temp(devicea, 254u, 0, 0, dev->TempChipAddr[chain][i], chain);
        dev->TempChipType[chain][i] = ret;
        if ( dev->TempChipType[chain][i] != 26 && dev->TempChipType[chain][i] != 85 && dev->TempChipType[chain][i] != 65 )
        {
          DEVICEADDR[chain] = -102;
          devicea = DEVICEADDR[chain];
          ret = check_reg_temp(devicea, 254u, 0, 0, dev->TempChipAddr[chain][i], chain);
          dev->TempChipType[chain][i] = ret;
          if ( dev->TempChipType[chain][i] != 26
            && dev->TempChipType[chain][i] != 85
            && dev->TempChipType[chain][i] != 65 )
          {
            DEVICEADDR[chain] = -100;
            devicea = DEVICEADDR[chain];
            ret = check_reg_temp(devicea, 254u, 0, 0, dev->TempChipAddr[chain][i], chain);
            dev->TempChipType[chain][i] = ret;
            if ( dev->TempChipType[chain][i] != 26 )
            {
              dev->TempChipType[chain][i];
            }
          }
        }
      }

      if ( dev->TempChipType[chain][i] != 26 && dev->TempChipType[chain][i] != 85 && dev->TempChipType[chain][i] != 65 )
      {
        dev->chain_asic_temp_num[chain] = 0;
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_5 = fopen(log_file, "a+");
          if ( pFile_5 )
          {
            fprintf(pFile_5, "%s:%d:%s: wrong temp chip type!!!\n", "temperature.c", 851, "calibration_sensor_offset");
          }

          fclose(pFile_5);
        }

        return 0;
      }

      if ( dev->TempChipType[chain][i] != 85 )
      {
        is218_Temp = 1;
      }

      do_calibration_sensor_offset_by_eeprom(devicea, dev->TempChipAddr[chain][i], chain, i);
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_6 = fopen(log_file, "a+");
        if ( pFile_6 )
        {
          fprintf(
            pFile_6,
            "%s:%d:%s: Chain[%d] Chip[%d] get middle temp offset=%d typeID=%02x\n",
            "temperature.c",
            861,
            "calibration_sensor_offset",
            chain,
            (dev->TempChipAddr[chain][i] >> 2) + 1,
            middle_Offset[6 * chain + i],
            dev->TempChipType[chain][i]);
        }

        fclose(pFile_6);
      }
    }
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_7 = fopen(log_file, "a+");
      if ( pFile_7 )
      {
        fprintf(
          pFile_7,
          "%s:%d:%s: Warning: Chain[%d] has no temp info ! we will fix it\n",
          "temperature.c",
          866,
          "calibration_sensor_offset",
          chain);
      }

      fclose(pFile_7);
    }

    dev->chain_asic_temp_num[chain] = 2;
    sensor_pos[0] = 31;
    sensor_pos[1] = 40;
    if ( (unsigned __int8)is_T11() != 1 )
    {
      sensor_pos[2] = 0;
      sensor_pos[3] = 0;
    }

    for ( i = 0; i < dev->chain_asic_temp_num[chain]; ++i )
    {
      dev->TempChipAddr[chain][i] = 4 * (sensor_pos[i] - 1);
      middle_Offset[6 * chain + i] = -5;
    }

    for ( i = 0; i < dev->chain_asic_temp_num[chain]; ++i )
    {
      set_misc_control(chain, 0, dev->TempChipAddr[chain][i], 1);
      check_asic_reg_with_addr(24u, dev->TempChipAddr[chain][i], chain, 1);
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_8 = fopen(log_file, "a+");
        if ( pFile_8 )
        {
          fprintf(
            pFile_8,
            "%s:%d:%s: Chain[%d] use default temp chip[%d] \n",
            "temperature.c",
            898,
            "calibration_sensor_offset",
            chain,
            (dev->TempChipAddr[chain][i] >> 2) + 1);
        }

        fclose(pFile_8);
      }

      do_calibration_sensor_offset_by_eeprom(devicea, dev->TempChipAddr[chain][i], chain, i);
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_9 = fopen(log_file, "a+");
        if ( pFile_9 )
        {
          fprintf(
            pFile_9,
            "%s:%d:%s: Chain[%d] Chip[%d] get middle temp offset=%d typeID=%02x\n",
            "temperature.c",
            903,
            "calibration_sensor_offset",
            chain,
            (dev->TempChipAddr[chain][i] >> 2) + 1,
            middle_Offset[6 * chain + i],
            dev->TempChipType[chain][i]);
        }

        fclose(pFile_9);
      }
    }
  }

  return 0;
}
