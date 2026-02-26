bool __cdecl check_asic_sensor_type(char *asic_sensor_type)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF
  char lcd_data[16]; // [sp+838h] [bp+838h] BYREF

  memset(lcd_data, 0, sizeof(lcd_data));
  if ( !strcmp(asic_sensor_type, "TMP451") || !strcmp(asic_sensor_type, "NCT218") )
  {
    gAsic_sensor_i2c_addr = -104;
    return 1;
  }

  if ( !strcmp(asic_sensor_type, "TMP411B") )
  {
    gAsic_sensor_i2c_addr = -102;
    return 1;
  }

  if ( !strcmp(asic_sensor_type, "TMP411C") )
  {
    gAsic_sensor_i2c_addr = -100;
    return 1;
  }

  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  lcd_show(1, "Not support");
  lcd_show(2, "asic sensor");
  strcpy(lcd_data, asic_sensor_type);
  lcd_show(3, lcd_data);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Not support the type asic sensor: %s\n", "check_asic_sensor_type", asic_sensor_type);
  snprintf(tmp1, 2048u, "Not support the type asic sensor: %s", asic_sensor_type);
  log_to_file(tmp1, time_stamp);
  return 0;
}
