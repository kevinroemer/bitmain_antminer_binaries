int check_scan_code_gun()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+34h] [bp+34h] BYREF
  bitmain_sys_capability_t info; // [sp+834h] [bp+834h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s:  \n", "check_scan_code_gun");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  get_system_capability(&info);
  if ( info.board_num )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: info.board_num = %d\n", "check_scan_code_gun", info.board_num);
    snprintf(tmp1, 2048u, "info.board_num = %d", info.board_num);
    log_to_file(tmp1, time_stamp);
    gCode_gun_chain = info.board[info.board_num - 1].board_id;
    if ( gCode_gun_chain == 3 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: gCode_gun_chain = %d\n", "check_scan_code_gun", gCode_gun_chain);
      snprintf(tmp1, 2048u, "gCode_gun_chain = %d", gCode_gun_chain);
      log_to_file(tmp1, time_stamp);
      return 1;
    }
    else
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Scan code gun");
      lcd_show(2, "don't plug on");
      lcd_show(3, "J4");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Scan code gun don't plug on J4\n", "check_scan_code_gun");
      strcpy(tmp1, "Scan code gun don't plug on J4");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(2, "No Scan code gun");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Don't detect hashboard or scan code gun\n", "check_scan_code_gun");
    strcpy(tmp1, "Don't detect hashboard or scan code gun");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
