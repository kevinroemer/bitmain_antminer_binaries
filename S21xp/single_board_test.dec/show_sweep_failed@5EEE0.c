void show_sweep_failed()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  char num_0[4]; // [sp+13Ch] [bp+134h] BYREF
  char lcd_data_0[16]; // [sp+140h] [bp+138h] BYREF
  char num[4]; // [sp+150h] [bp+148h] BYREF
  char lcd_data[16]; // [sp+154h] [bp+14Ch] BYREF
  sweep_bad_asic_info_t m_bad_asics; // [sp+164h] [bp+15Ch] BYREF
  int i_1; // [sp+198h] [bp+190h]
  int i_0; // [sp+19Ch] [bp+194h]
  int line_0; // [sp+1A0h] [bp+198h]
  int i; // [sp+1A4h] [bp+19Ch]
  int count; // [sp+1A8h] [bp+1A0h]
  int line; // [sp+1ACh] [bp+1A4h]
  _DWORD vars0[2]; // [sp+1B0h] [bp+1A8h] BYREF

  if ( g_need_repair_asic_count )
  {
    memset(lcd_data, 0, sizeof(lcd_data));
    lcd_clear_result();
    lcd_show(0, "NEED REPLACE");
    line = 1;
    count = 0;
    for ( i = 0; g_rt.config->asics > i; ++i )
    {
      if ( ((1 << (i % 32)) & g_asic_need_repair_list[i / 32]) != 0 )
      {
        snprintf(num, 4u, "%d", i);
        strcat(lcd_data, num);
        *(_WORD *)&lcd_data[strlen(lcd_data)] = 32;
        if ( count == 3 || count == 7 || count == g_need_repair_asic_count - 1 )
        {
          lcd_show(line, lcd_data);
          memset(lcd_data, 0, sizeof(lcd_data));
          ++line;
        }

        if ( count > 11 )
        {
          return;
        }

        ++count;
      }
    }
  }
  else
  {
    memset(&m_bad_asics, 0, sizeof(m_bad_asics));
    get_sweep_bad_asics(&m_bad_asics);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : bad asic list size:%d\n", "show_sweep_failed", m_bad_asics.bad_asic_num);
    snprintf(tmp1, 256u, "bad asic list size:%d", m_bad_asics.bad_asic_num);
    log_to_file(tmp1, time_stamp);
    if ( m_bad_asics.bad_asic_num )
    {
      memset(lcd_data_0, 0, sizeof(lcd_data_0));
      lcd_clear_result();
      lcd_show(0, "BAD ASIC");
      line_0 = 1;
      for ( i_0 = 0; m_bad_asics.bad_asic_num > i_0; ++i_0 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : bad asic list[%d]:%d\n", "show_sweep_failed", i_0, vars0[i_0 - 18]);
        snprintf(tmp1, 256u, "bad asic list[%d]:%d", i_0, vars0[i_0 - 18]);
        log_to_file(tmp1, time_stamp);
      }

      for ( i_1 = 0; m_bad_asics.bad_asic_num > i_1; ++i_1 )
      {
        snprintf(num_0, 4u, "%d", vars0[i_1 - 18] + 1);
        strcat(lcd_data_0, num_0);
        *(_WORD *)&lcd_data_0[strlen(lcd_data_0)] = 32;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : line:%d,id:%s\n", "show_sweep_failed", line_0, num_0);
        snprintf(tmp1, 256u, "line:%d,id:%s", line_0, num_0);
        log_to_file(tmp1, time_stamp);
        if ( i_1 == 3 || i_1 == 7 || m_bad_asics.bad_asic_num - 1 == i_1 )
        {
          lcd_show(line_0, lcd_data_0);
          memset(lcd_data_0, 0, sizeof(lcd_data_0));
          ++line_0;
        }

        if ( i_1 > 11 )
        {
          break;
        }
      }
    }
    else
    {
      lcd_clear_result();
      lcd_common_show("Sweep Failed", "levle match F", nullptr);
    }
  }
}
