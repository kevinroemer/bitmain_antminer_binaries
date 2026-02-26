int __cdecl do_PT2_summary_work(uint8_t test_loop_counter)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  size_t offset; // [sp+844h] [bp+83Ch] BYREF
  size_t len; // [sp+848h] [bp+840h] BYREF
  uint8_t eeprom_data_cmp[256]; // [sp+84Ch] [bp+844h] BYREF
  uint8_t eeprom_data[259]; // [sp+94Ch] [bp+944h] BYREF
  bool temp; // [sp+A4Fh] [bp+A47h]

  temp = 0;
  memset(eeprom_data, 0, 256u);
  eeprom_data[0] = -1;
  memset(eeprom_data_cmp, 0, sizeof(eeprom_data_cmp));
  eeprom_data_cmp[0] = -1;
  len = 256;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Pattern test done. gPattern_test_counter: %d\n\n", "do_PT2_summary_work", test_loop_counter);
  snprintf(tmp1, 2048u, "Pattern test done. gPattern_test_counter: %d\n", test_loop_counter);
  log_to_file(tmp1, time_stamp);
  if ( !gHistory_Result[test_loop_counter].test_standard
    && gHistory_Result[test_loop_counter].asic_ok
    && gHistory_Result[test_loop_counter].nonce_rate_ok )
  {
    temp = 1;
  }

  if ( !prepare_eeprom_data_pt2(test_loop_counter, temp, eeprom_data, &len, &offset) )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "prepare");
    lcd_show(2, "eeprom data");
    lcd_show(3, "fail");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: prepare eeprom data fail\n", "do_PT2_summary_work");
    strcpy(tmp1, "prepare eeprom data fail");
    log_to_file(tmp1, time_stamp);
    return 12;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: write 0x%x..+0x%x\n", "do_PT2_summary_work", offset, len);
    snprintf(tmp1, 2048u, "write 0x%x..+0x%x", offset, len);
    log_to_file(tmp1, time_stamp);
    if ( eeprom_write(gChain, offset, eeprom_data, len) )
    {
      if ( eeprom_read(gChain, offset, eeprom_data_cmp, len) )
      {
        gHistory_Result[test_loop_counter].eeprom_ok = 0;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Read EEPROM fail\n\n", "do_PT2_summary_work");
        strcpy(tmp1, "Read EEPROM fail\n");
        log_to_file(tmp1, time_stamp);
      }
      else
      {
        if ( !memcmp(eeprom_data, eeprom_data_cmp, len) )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Write EEPROM ok\n\n", "do_PT2_summary_work");
          strcpy(tmp1, "Write EEPROM ok\n");
        }
        else
        {
          gHistory_Result[test_loop_counter].eeprom_ok = 0;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Check EEPROM data fail\n\n", "do_PT2_summary_work");
          strcpy(tmp1, "Check EEPROM data fail\n");
        }

        log_to_file(tmp1, time_stamp);
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Write EEPROM ok\n\n", "do_PT2_summary_work");
      strcpy(tmp1, "Write EEPROM ok\n");
      log_to_file(tmp1, time_stamp);
    }

    if ( !strncmp(Local_Config_Information->Test_Process, "PT2", 3u) )
    {
      submit_test_result_to_mes();
    }

    return PT2_display_result_on_LCD(test_loop_counter);
  }
}
