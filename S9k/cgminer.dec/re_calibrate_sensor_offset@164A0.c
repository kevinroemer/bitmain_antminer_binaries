int8_t __cdecl re_calibrate_sensor_offset(unsigned __int8 device, int chain)
{
  int8_t v2; // r0
  int8_t sensor_offset[4]; // [sp+24h] [bp+Ch] BYREF
  uint8_t sensor_pos[4]; // [sp+28h] [bp+10h] BYREF
  FILE *pFile_3; // [sp+2Ch] [bp+14h]
  FILE *pFile_2; // [sp+30h] [bp+18h]
  FILE *pFile_4; // [sp+34h] [bp+1Ch]
  FILE *pFile_1; // [sp+38h] [bp+20h]
  FILE *pFile_0; // [sp+3Ch] [bp+24h]
  FILE *pFile; // [sp+40h] [bp+28h]
  uint32_t sensor_num; // [sp+44h] [bp+2Ch]
  TEMP_SENSOR_TYPE sensor_type; // [sp+48h] [bp+30h]
  int i; // [sp+4Ch] [bp+34h]

  sensor_type = 0;
  sensor_num = 0;
  *(_DWORD *)sensor_pos = 0;
  *(_DWORD *)sensor_offset = 0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: start to calibrate the temp senosr offset value\n",
        "temperature.c",
        664,
        "re_calibrate_sensor_offset");
    }

    fclose(pFile);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: chain[%d] temp chip I2C addr=0x%02x\n",
        "temperature.c",
        666,
        "re_calibrate_sensor_offset",
        chain,
        device);
    }

    fclose(pFile_0);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: Warning: Chain[%d] has no temp offset in PIC! will fix it\n",
        "temperature.c",
        669,
        "re_calibrate_sensor_offset",
        chain);
    }

    fclose(pFile_1);
  }

  sensor_type = TMP451;
  sensor_num = 2;
  sensor_pos[0] = 31;
  sensor_pos[1] = 40;
  if ( (unsigned __int8)is_T11() != 1 )
  {
    sensor_pos[2] = 0;
    sensor_pos[3] = 0;
  }

  dev->chain_asic_temp_num[chain] = sensor_num;
  for ( i = 0; i < dev->chain_asic_temp_num[chain]; ++i )
  {
    dev->TempChipAddr[chain][i] = 4 * (sensor_pos[i] + 63);
  }

  for ( i = 0; i < dev->chain_asic_temp_num[chain]; ++i )
  {
    set_misc_control(chain, 0, dev->TempChipAddr[chain][i], 1);
    check_asic_reg_with_addr(24u, dev->TempChipAddr[chain][i], chain, 1);
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(
          pFile_2,
          "%s:%d:%s: Chain[%d] use default temp chip[%d] \n",
          "temperature.c",
          704,
          "re_calibrate_sensor_offset",
          chain,
          (dev->TempChipAddr[chain][i] >> 2) + 1);
      }

      fclose(pFile_2);
    }

    v2 = do_calibration_sensor_offset(device, dev->TempChipAddr[chain][i], chain, i);
    middle_Offset[6 * chain + i] = v2;
    sensor_offset[i] = middle_Offset[6 * chain + i];
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(
          pFile_3,
          "%s:%d:%s: Chain[%d] Chip[%d] get middle temp offset=%d typeID=%02x\n",
          "temperature.c",
          709,
          "re_calibrate_sensor_offset",
          chain,
          (dev->TempChipAddr[chain][i] >> 2) + 1,
          middle_Offset[6 * chain + i],
          dev->TempChipType[chain][i]);
      }

      fclose(pFile_3);
    }
  }

  if ( !eeprom_set_temp_sensor_type(chain, sensor_type) )
  {
    stop_scan(3, chain);
  }

  if ( !eeprom_set_temp_sensor_num(chain, sensor_num) )
  {
    stop_scan(3, chain);
  }

  if ( !eeprom_set_temp_sensor_pos(chain, sensor_pos, sensor_num) )
  {
    stop_scan(3, chain);
  }

  if ( !eeprom_set_temp_sensor_data(chain, (uint8_t *)sensor_offset, sensor_num) )
  {
    stop_scan(3, chain);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_4 = fopen(log_file, "a+");
    if ( pFile_4 )
    {
      fprintf(pFile_4, "%s:%d:%s: temp sensor info save,done!\n", "temperature.c", 725, "re_calibrate_sensor_offset");
    }

    fclose(pFile_4);
  }

  return 0;
}
