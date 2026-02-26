bool check_chain()
{
  const char *v1; // r3
  const char *v2; // r3
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF
  bitmain_sys_capability_t info; // [sp+130h] [bp+130h] BYREF
  int i; // [sp+254h] [bp+254h]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s :  \n", "check_chain");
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
    printf("%s ", time_stamp);
    printf("%s : info.board_num = %d\n", "check_chain", info.board_num);
    snprintf(tmp1, 256u, "info.board_num = %d", info.board_num);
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
          printf("%s ", time_stamp);
          if ( info.board_num )
          {
            v1 = "J4 used as scan gun";
          }
          else
          {
            v1 = "no chain connnected";
          }

          printf("%s : not found hashboard, %s\n", "check_chain", v1);
          if ( info.board_num )
          {
            v2 = "J4 used as scan gun";
          }
          else
          {
            v2 = "no chain connnected";
          }

          snprintf(tmp1, 256u, "not found hashboard, %s", v2);
          log_to_file(tmp1, time_stamp);
          return 0;
        }

        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : boardID %d\n", "check_chain", info.board[i].board_id);
        snprintf(tmp1, 256u, "boardID %d", info.board[i].board_id);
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
        printf("%s ", time_stamp);
        printf("%s : gChain = %d\n", "check_chain", gChain);
        snprintf(tmp1, 256u, "gChain = %d", gChain);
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
        printf("%s ", time_stamp);
        printf("%s : Only support one Hashboard\n", "check_chain");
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
      printf("%s ", time_stamp);
      printf("%s : gChain = %d\n", "check_chain", gChain);
      snprintf(tmp1, 256u, "gChain = %d", gChain);
      log_to_file(tmp1, time_stamp);
      gCode_gun_chain = info.board[info.board_num - 1].board_id;
      if ( gCode_gun_chain == 3 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : gCode_gun_chain = %d\n", "check_chain", gCode_gun_chain);
        snprintf(tmp1, 256u, "gCode_gun_chain = %d", gCode_gun_chain);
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
        printf("%s : Scan code gun don't plug on J4\n", "check_chain");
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
      printf("%s ", time_stamp);
      printf("%s : Only support one Hashboard and one Code gun\n", "check_chain");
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
    printf("%s ", time_stamp);
    printf("%s : Don't detect hashboard and scan code gun\n", "check_chain");
    strcpy(tmp1, "Don't detect hashboard and scan code gun");
    log_to_file(tmp1, time_stamp);
    gHashBoard_plug_in = 0;
    return 0;
  }
}
