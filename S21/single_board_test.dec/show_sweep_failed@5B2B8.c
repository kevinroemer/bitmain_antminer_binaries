void show_sweep_failed()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  char num[4]; // [sp+13Ch] [bp+134h] BYREF
  char lcd_data[16]; // [sp+140h] [bp+138h] BYREF
  sweep_bad_asic_info_t m_bad_asics; // [sp+150h] [bp+148h] BYREF
  int i_0; // [sp+184h] [bp+17Ch]
  int i; // [sp+188h] [bp+180h]
  int line; // [sp+18Ch] [bp+184h]
  _DWORD vars0[2]; // [sp+190h] [bp+188h] BYREF

  memset(&m_bad_asics, 0, sizeof(m_bad_asics));
  get_sweep_bad_asics(&m_bad_asics);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : bad asic list size:%d\n", "show_sweep_failed", m_bad_asics.bad_asic_num);
  snprintf(tmp1, 256u, "bad asic list size:%d", m_bad_asics.bad_asic_num);
  log_to_file(tmp1, time_stamp);
  if ( m_bad_asics.bad_asic_num )
  {
    memset(lcd_data, 0, sizeof(lcd_data));
    lcd_clear_result();
    lcd_show(0, "BAD ASIC");
    line = 1;
    for ( i = 0; m_bad_asics.bad_asic_num > i; ++i )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : bad asic list[%d]:%d\n", "show_sweep_failed", i, vars0[i - 15]);
      snprintf(tmp1, 256u, "bad asic list[%d]:%d", i, vars0[i - 15]);
      log_to_file(tmp1, time_stamp);
    }

    for ( i_0 = 0; m_bad_asics.bad_asic_num > i_0; ++i_0 )
    {
      snprintf(num, 4u, "%d", vars0[i_0 - 15] + 1);
      strcat(lcd_data, num);
      *(_WORD *)&lcd_data[strlen(lcd_data)] = 32;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : line:%d,id:%s\n", "show_sweep_failed", line, num);
      snprintf(tmp1, 256u, "line:%d,id:%s", line, num);
      log_to_file(tmp1, time_stamp);
      if ( i_0 == 3 || i_0 == 7 || m_bad_asics.bad_asic_num - 1 == i_0 )
      {
        lcd_show(line, lcd_data);
        memset(lcd_data, 0, sizeof(lcd_data));
        ++line;
      }

      if ( i_0 > 11 )
      {
        break;
      }
    }
  }
}
