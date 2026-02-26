bool __cdecl check_pic_sensor_type(char *pic_sensor_type)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF
  char lcd_data[16]; // [sp+838h] [bp+838h] BYREF

  memset(lcd_data, 0, sizeof(lcd_data));
  if ( sub_4B648(pic_sensor_type, "LM75A")
    && sub_4B648(pic_sensor_type, "TMP75A")
    && sub_4B648(pic_sensor_type, "DS75S")
    && sub_4B648(pic_sensor_type, "DS75S+")
    && sub_4B648(pic_sensor_type, "GM452")
    && sub_4B648(pic_sensor_type, "CT75")
    && sub_4B648(pic_sensor_type, "SD177")
    && sub_4B648(pic_sensor_type, "GX21M")
    && sub_4B648(pic_sensor_type, "NT175")
    && !sub_4B648(pic_sensor_type, "TMP75") )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Not support");
    lcd_show(2, "pic sensor");
    sub_4B35C(lcd_data, pic_sensor_type);
    lcd_show(3, lcd_data);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Not support the type asic sensor: %s\n");
    sub_4B58C(tmp1, 2048u, "Not support the type asic sensor: %s");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    gPic_sensor_i2c_addr = 72;
    gPic_temperature_reg_addr = 0;
    return 1;
  }
}
