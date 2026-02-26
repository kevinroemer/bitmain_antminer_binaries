int8_t __cdecl do_calibration_sensor_offset(
        unsigned __int8 device,
        unsigned __int8 chip_addr,
        int chain,
        int temp_chip_index)
{
  int v4; // r3
  FILE *pFile_1; // [sp+28h] [bp+10h]
  FILE *pFile_0; // [sp+2Ch] [bp+14h]
  FILE *pFile; // [sp+30h] [bp+18h]
  int8_t middle; // [sp+37h] [bp+1Fh]
  unsigned __int8 ret; // [sp+38h] [bp+20h]
  int8_t local; // [sp+3Ah] [bp+22h]
  int8_t offset; // [sp+3Bh] [bp+23h]
  int wait_times; // [sp+3Ch] [bp+24h]

  wait_times = 0;
  if ( dev->TempChipType[chain][temp_chip_index] != 26 && dev->TempChipType[chain][temp_chip_index] != 85 )
  {
    DEVICEADDR[chain] = -104;
    device = DEVICEADDR[chain];
    dev->TempChipType[chain][temp_chip_index] = check_reg_temp(device, 254u, 0, 0, chip_addr, chain);
    if ( dev->TempChipType[chain][temp_chip_index] != 26 && dev->TempChipType[chain][temp_chip_index] != 85 )
    {
      DEVICEADDR[chain] = -102;
      device = DEVICEADDR[chain];
      dev->TempChipType[chain][temp_chip_index] = check_reg_temp(device, 254u, 0, 0, chip_addr, chain);
      if ( dev->TempChipType[chain][temp_chip_index] != 26 && dev->TempChipType[chain][temp_chip_index] != 85 )
      {
        DEVICEADDR[chain] = -100;
        device = DEVICEADDR[chain];
        dev->TempChipType[chain][temp_chip_index] = check_reg_temp(device, 254u, 0, 0, chip_addr, chain);
        dev->TempChipType[chain][temp_chip_index];
      }
    }
  }

  if ( dev->TempChipType[chain][temp_chip_index] == 26 )
  {
    is218_Temp = 1;
  }

  check_reg_temp(device, 9u, 4u, 1u, chip_addr, chain);
  while ( 1 )
  {
    check_reg_temp(device, 17u, 0, 1u, chip_addr, chain);
    ret = check_reg_temp(device, 0, 0, 0, chip_addr, chain);
    local = get_local(ret);
    middle = check_reg_temp(device, 1u, 0, 0, chip_addr, chain) - 64;
    if ( local <= 40 )
    {
      v4 = local - middle;
      if ( v4 < 0 )
      {
        v4 = middle - local;
      }

      if ( v4 <= 7 )
      {
        break;
      }
    }

    if ( wait_times > 2 )
    {
      break;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: too hot! local:%d, remote:%d,  wait 20s......\n",
          "temperature.c",
          397,
          "do_calibration_sensor_offset",
          local,
          middle);
      }

      fclose(pFile);
    }

    set_PWM(100u);
    sleep(20u);
    ++wait_times;
  }

  if ( wait_times > 2 && log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: calibrate at risk...\n", "temperature.c", 405, "do_calibration_sensor_offset");
    }

    fclose(pFile_0);
  }

  offset = calc_offset_simple(middle, local);
  check_reg_temp(device, 17u, offset, 1u, chip_addr, chain);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: Chain[%d] Chip[%d]:local:%hhd remote:%hhd offset:%hhd \n",
        "temperature.c",
        425,
        "do_calibration_sensor_offset",
        chain,
        (chip_addr >> 2) + 1,
        local,
        middle,
        offset);
    }

    fclose(pFile_1);
  }

  return offset;
}
