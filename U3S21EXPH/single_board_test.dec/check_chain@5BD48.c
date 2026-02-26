bool check_chain()
{
  uint32_t board_id; // r3
  uint32_t v2; // r3
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF
  bitmain_sys_capability_t info; // [sp+830h] [bp+830h] BYREF
  int i; // [sp+954h] [bp+954h]

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s:  \n");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  get_system_capability(&info);
  if ( g_user_chain != 255 )
  {
    return check_specific_chain(g_user_chain);
  }

  if ( info.board_num )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: info.board_num = %d\n");
    sub_4B58C(tmp1, 2048u, "info.board_num = %d");
    log_to_file(tmp1, time_stamp);
    if ( Local_Config_Information->Test_Info.Bypass_Scan_Code_Gun )
    {
      for ( i = info.board_num - 1; ; --i )
      {
        if ( i < 0 )
        {
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "check chain fail");
          lcd_show(2, "no Hashboard");
          gHashBoard_plug_in = 0;
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: not found hashboard, %s\n");
          sub_4B58C(tmp1, 2048u, "not found hashboard, %s");
          log_to_file(tmp1, time_stamp);
          return 0;
        }

        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        board_id = info.board[i].board_id;
        sub_4B38C("%s: boardID %d\n");
        v2 = info.board[i].board_id;
        sub_4B58C(tmp1, 2048u, "boardID %d");
        log_to_file(tmp1, time_stamp);
        if ( info.board[i].board_id != 3 )
        {
          break;
        }
      }

      if ( i <= 0 )
      {
        gChain = info.board[i].board_id;
        gHashBoard_plug_in = 1;
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: gChain = %d\n");
        sub_4B58C(tmp1, 2048u, "gChain = %d");
        log_to_file(tmp1, time_stamp);
        return 1;
      }
      else
      {
        lcd_clear_result();
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Only support");
        lcd_show(2, "one Hashboard");
        gHashBoard_plug_in = 0;
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Only support one Hashboard\n");
        strcpy(tmp1, "Only support one Hashboard");
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }

    else if ( info.board_num == 2 )
    {
      gChain = info.board[0].board_id;
      gHashBoard_plug_in = 1;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: gChain = %d\n");
      sub_4B58C(tmp1, 2048u, "gChain = %d");
      log_to_file(tmp1, time_stamp);
      gCode_gun_chain = info.board[info.board_num - 1].board_id;
      if ( gCode_gun_chain == 3 )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: gCode_gun_chain = %d\n");
        sub_4B58C(tmp1, 2048u, "gCode_gun_chain = %d");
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
        sub_4B38C("%s ");
        sub_4B38C("%s: Scan code gun don't plug on J4\n");
        strcpy(tmp1, "Scan code gun don't plug on J4");
        log_to_file(tmp1, time_stamp);
        gHashBoard_plug_in = 0;
        return 0;
      }
    }
    else
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Only support");
      lcd_show(2, "one Hashboard");
      lcd_show(2, "one Code gun");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Only support one Hashboard and one Code gun\n");
      strcpy(tmp1, "Only support one Hashboard and one Code gun");
      log_to_file(tmp1, time_stamp);
      gHashBoard_plug_in = 0;
      return 0;
    }
  }
  else
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "No Hashboard");
    lcd_show(2, "No Scan code gun");
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Don't detect hashboard and scan code gun\n");
    strcpy(tmp1, "Don't detect hashboard and scan code gun");
    log_to_file(tmp1, time_stamp);
    gHashBoard_plug_in = 0;
    return 0;
  }
}
