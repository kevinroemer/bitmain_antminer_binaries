int32_t __cdecl calibration_sensor_offset(int32_t chain)
{
  FILE *pFile_1; // [sp+24h] [bp-18h]
  FILE *pFile_0; // [sp+28h] [bp-14h]
  FILE *pFile; // [sp+2Ch] [bp-10h]
  uint32_t i; // [sp+34h] [bp-8h]

  get_temp_info_from_default_by_chain(chain);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: chain[%d] temp chip I2C addr=0x%02x\n",
        "temperature.c",
        307,
        "calibration_sensor_offset",
        chain,
        152);
    }

    fclose(pFile);
  }

  dev->chain_asic_temp_num[chain] = temp_info[chain].num;
  for ( i = 0; i < dev->chain_asic_temp_num[chain]; ++i )
  {
    dev->TempChipAddr[chain][i] = 5 * (temp_info[chain].pos[i] - 1);
    middle_Offset[8 * chain + i] = temp_info[chain].offset[i];
    set_misc_control(chain, 0, dev->TempChipAddr[chain][i], 1);
    check_asic_reg_with_addr(24u, dev->TempChipAddr[chain][i], chain, 1);
    dev->TempChipType[chain][i] = check_reg_temp(254u, 0, 0, dev->TempChipAddr[chain][i], chain);
    if ( dev->TempChipType[chain][i] != 26 && dev->TempChipType[chain][i] != 85 && dev->TempChipType[chain][i] != 65 )
    {
      dev->chain_asic_temp_num[chain] = 0;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "%s:%d:%s: wrong temp chip type!!!\n", "temperature.c", 332, "calibration_sensor_offset");
        }

        fclose(pFile_0);
      }

      return 0;
    }

    check_reg_temp(9u, 4u, 1u, dev->TempChipAddr[chain][i], chain);
    update_middle_offset(chain, i);
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: Chain[%d] chip[%d] use PIC middle temp offset=%d, typeID=%02x\n",
          "temperature.c",
          345,
          "calibration_sensor_offset",
          chain,
          dev->TempChipAddr[chain][i] / 5u,
          middle_Offset[8 * chain + i],
          dev->TempChipType[chain][i]);
      }

      fclose(pFile_1);
    }
  }

  return 0;
}
