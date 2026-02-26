int __cdecl do_PT2_summary_work(uint8_t test_loop_counter)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+3Ch] BYREF
  eeprom_v1 eeprom_tmp; // [sp+13Ch] [bp+13Ch] BYREF
  bool temp; // [sp+2BFh] [bp+2BFh]

  temp = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Pattern test done. gPattern_test_counter: %d\n\n", "do_PT2_summary_work", test_loop_counter);
  snprintf(tmp1, 256u, "Pattern test done. gPattern_test_counter: %d\n", test_loop_counter);
  log_to_file(tmp1, time_stamp);
  if ( !gHistory_Result[test_loop_counter].test_standard
    && gHistory_Result[test_loop_counter].asic_ok
    && gHistory_Result[test_loop_counter].nonce_rate_ok )
  {
    temp = 1;
    if ( !prepare_eeprom_data_pt2(test_loop_counter, 1) )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "prepare");
      lcd_show(2, "eeprom data");
      lcd_show(3, "fail");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : prepare eeprom data fail\n", "do_PT2_summary_work");
      strcpy(tmp1, "prepare eeprom data fail");
      log_to_file(tmp1, time_stamp);
      return 2048;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : write pt2 result\n", "do_PT2_summary_work");
    strcpy(tmp1, "write pt2 result");
    log_to_file(tmp1, time_stamp);
    memcpy(&eeprom_tmp.data, &eeprom_ctx.data, sizeof(eeprom_tmp.data));
    if ( eeprom_ctx.pt2_store(&eeprom_ctx) )
    {
      gHistory_Result[test_loop_counter].eeprom_ok = 0;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Write EEPROM fail\n\n", "do_PT2_summary_work");
      strcpy(tmp1, "Write EEPROM fail\n");
      log_to_file(tmp1, time_stamp);
    }

    else if ( eeprom_ctx.pt2_retrieve(&eeprom_ctx) )
    {
      gHistory_Result[test_loop_counter].eeprom_ok = 0;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Read EEPROM fail\n\n", "do_PT2_summary_work");
      strcpy(tmp1, "Read EEPROM fail\n");
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      if ( !memcmp(&eeprom_ctx.data.raw[80], &eeprom_tmp.data.raw[80], 15u) )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Write EEPROM ok\n\n", "do_PT2_summary_work");
        strcpy(tmp1, "Write EEPROM ok\n");
      }
      else
      {
        gHistory_Result[test_loop_counter].eeprom_ok = 0;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Check EEPROM fail\n\n", "do_PT2_summary_work");
        strcpy(tmp1, "Check EEPROM fail\n");
      }

      log_to_file(tmp1, time_stamp);
    }
  }

  if ( !strncmp(Local_Config_Information->Test_Process, "PT2", 3u) )
  {
    lcd_common_show("Report data", "waiting...", nullptr);
    submit_test_result_to_mes();
  }

  return PT2_display_result_on_LCD(test_loop_counter);
}
