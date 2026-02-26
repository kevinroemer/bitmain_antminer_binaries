bool __cdecl check_pic_sensor_type(char *pic_sensor_type)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF
  char lcd_data[16]; // [sp+838h] [bp+838h] BYREF

  memset(lcd_data, 0, sizeof(lcd_data));
  if ( !strcmp(pic_sensor_type, "LM75A")
    || !strcmp(pic_sensor_type, "TMP75A")
    || !strcmp(pic_sensor_type, "DS75S")
    || !strcmp(pic_sensor_type, "DS75S+")
    || !strcmp(pic_sensor_type, "GM452")
    || !strcmp(pic_sensor_type, "CT75")
    || !strcmp(pic_sensor_type, "SD177")
    || !strcmp(pic_sensor_type, "GX21M")
    || !strcmp(pic_sensor_type, "NT175")
    || strcmp(pic_sensor_type, "TMP75") )
  {
    gPic_sensor_i2c_addr = 72;
    gPic_temperature_reg_addr = 0;
    return 1;
  }
  else
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Not support");
    lcd_show(2, "pic sensor");
    strcpy(lcd_data, pic_sensor_type);
    lcd_show(3, lcd_data);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Not support the type asic sensor: %s\n", "check_pic_sensor_type", pic_sensor_type);
    snprintf(tmp1, 2048u, "Not support the type asic sensor: %s", pic_sensor_type);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
