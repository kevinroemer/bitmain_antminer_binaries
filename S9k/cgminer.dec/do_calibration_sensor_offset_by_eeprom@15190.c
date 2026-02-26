void __cdecl do_calibration_sensor_offset_by_eeprom(
        unsigned __int8 device,
        unsigned __int8 chip_addr,
        int chain,
        int temp_chip_index)
{
  FILE *pFile; // [sp+28h] [bp+10h]

  check_reg_temp(device, 9u, 4u, 1u, chip_addr, chain);
  check_reg_temp(device, 17u, middle_Offset[6 * chain + temp_chip_index], 1u, chip_addr, chain);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: New offset - Chain[%d] Chip[%d] local:%hhd remote:%hhd offset:%hhd \n",
        "temperature.c",
        337,
        "do_calibration_sensor_offset_by_eeprom",
        chain,
        (chip_addr >> 2) + 1,
        0,
        0,
        middle_Offset[6 * chain + temp_chip_index]);
    }

    fclose(pFile);
  }
}
