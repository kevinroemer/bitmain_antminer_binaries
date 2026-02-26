bool check_whether_hashboard_plug_in_again()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[259]; // [sp+34h] [bp+34h] BYREF
  bool former_plug_in_status; // [sp+137h] [bp+137h]

  former_plug_in_status = check_chain_plug_status();
  if ( !former_plug_in_status )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "plug off");
    lcd_show(2, "befor test done");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : plug off hashboard befor test done\n", "check_whether_hashboard_plug_in_again");
    strcpy(tmp1, "plug off hashboard befor test done");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    while ( former_plug_in_status )
    {
      former_plug_in_status = check_chain_plug_status();
    }

    while ( !former_plug_in_status )
    {
      former_plug_in_status = check_chain_plug_status();
      gHashBoard_plug_in_again = 1;
    }

    return gHashBoard_plug_in_again;
  }
}
