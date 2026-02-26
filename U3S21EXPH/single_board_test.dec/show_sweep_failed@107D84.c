void show_sweep_failed()
{
  int v0; // r3
  int v1; // r3
  int v2; // [sp+0h] [bp-8h]
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  char num[4]; // [sp+83Ch] [bp+834h] BYREF
  char lcd_data[16]; // [sp+840h] [bp+838h] BYREF
  sweep_bad_asic_info_t m_bad_asics; // [sp+850h] [bp+848h] BYREF
  int i_0; // [sp+C54h] [bp+C4Ch]
  int i; // [sp+C58h] [bp+C50h]
  int line; // [sp+C5Ch] [bp+C54h]

  memset(&m_bad_asics, 0, sizeof(m_bad_asics));
  get_sweep_bad_asics(&m_bad_asics);
  if ( m_bad_asics.bad_asic_num )
  {
    memset(lcd_data, 0, sizeof(lcd_data));
    lcd_clear_result();
    lcd_show(0, "BAD ASIC");
    line = 1;
    for ( i = 0; m_bad_asics.bad_asic_num > i; ++i )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      v0 = m_bad_asics.bad_asic_ids[i];
      sub_4B38C("%s: bad asic list[%d]: %d\n");
      v2 = m_bad_asics.bad_asic_ids[i];
      sub_4B58C(tmp1, 2048u, "bad asic list[%d]: %d");
      log_to_file(tmp1, time_stamp);
    }

    for ( i_0 = 0; m_bad_asics.bad_asic_num > i_0; ++i_0 )
    {
      v1 = m_bad_asics.bad_asic_ids[i_0];
      sub_4B58C(num, 4u, "%d");
      sub_4B4E0(lcd_data, num);
      *(_WORD *)&lcd_data[sub_4B2A4(lcd_data)] = 32;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: line: %d, id: %s\n");
      sub_4B58C(tmp1, 2048u, "line: %d, id: %s");
      log_to_file(tmp1, time_stamp);
      if ( i_0 == 3 || i_0 == 7 || m_bad_asics.bad_asic_num - 1 == i_0 )
      {
        lcd_show(line, lcd_data);
        memset(lcd_data, 0, sizeof(lcd_data));
        ++line;
      }
    }
  }
  else
  {
    lcd_common_show("Sweep failed", "other err", nullptr);
  }
}
