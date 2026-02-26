bool __cdecl check_ctrlboard_sensor_type(char *ctrlboard_sensor_type)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF
  char lcd_data[16]; // [sp+838h] [bp+838h] BYREF

  memset(lcd_data, 0, sizeof(lcd_data));
  if ( !strcmp(ctrlboard_sensor_type, "LM75A")
    || !strcmp(ctrlboard_sensor_type, "TMP75A")
    || !strcmp(ctrlboard_sensor_type, "DS75S")
    || !strcmp(ctrlboard_sensor_type, "DS75S+")
    || !strcmp(ctrlboard_sensor_type, "GM452")
    || !strcmp(ctrlboard_sensor_type, "GX21M")
    || !strcmp(ctrlboard_sensor_type, "NT175")
    || !strcmp(ctrlboard_sensor_type, "CT75") )
  {
    gCtrlBoard_sensor_i2c_addr = 72;
    gCtrlBoard_temperature_reg_addr = 0;
    return 1;
  }
  else
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Not support");
    lcd_show(2, "CtrlBoard sensor");
    strcpy(lcd_data, ctrlboard_sensor_type);
    lcd_show(3, lcd_data);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Not support the type asic sensor: %s\n", "check_ctrlboard_sensor_type", ctrlboard_sensor_type);
    snprintf(tmp1, 2048u, "Not support the type asic sensor: %s", ctrlboard_sensor_type);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
