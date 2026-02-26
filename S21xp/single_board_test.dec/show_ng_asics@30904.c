void show_ng_asics()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[256]; // [sp+34h] [bp+34h] BYREF
  uint32_t id_buf[5]; // [sp+134h] [bp+134h] BYREF
  char lcd_data[16]; // [sp+148h] [bp+148h] BYREF
  uint32_t num; // [sp+158h] [bp+158h]
  int i; // [sp+15Ch] [bp+15Ch]
  _BYTE v6[4]; // [sp+160h] [bp+160h] BYREF

  memset(lcd_data, 0, sizeof(lcd_data));
  sprintf(lcd_data, "ASIC: NG %d %d", gAsic_num, gAsic_num1);
  lcd_show(0, lcd_data);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ASIC:   NG\n\n", "show_ng_asics");
  strcpy(tmp1, "ASIC:   NG\n");
  log_to_file(tmp1, time_stamp);
  num = find_ng_asic_id(id_buf, 5u);
  memset(lcd_data, 0, sizeof(lcd_data));
  for ( i = 0; i < num; ++i )
  {
    sprintf(&lcd_data[3 * i], " %02d", *(_DWORD *)&v6[4 * i - 44]);
  }

  lcd_show(1, lcd_data);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ASIC NG ID:%s\n\n", "show_ng_asics", lcd_data);
  snprintf(tmp1, 256u, "ASIC NG ID:%s\n", lcd_data);
  log_to_file(tmp1, time_stamp);
}
