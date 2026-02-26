int Single_Board_PT2_Test()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s :  \n", "Single_Board_PT2_Test");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
  {
    return Single_Board_PT2_Software_Pattern_Test();
  }

  if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
  {
    return Single_Board_PT2_Super_Software_Pattern_Test();
  }

  if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
  {
    return Single_Board_PT2_Hardware_Pattern_Test();
  }

  if ( !Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Do not support");
    lcd_show(2, "Test Mode");
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : Do not support Test Mode\n", "Single_Board_PT2_Test");
    strcpy(tmp1, "Do not support Test Mode");
    log_to_file(tmp1, time_stamp);
  }

  return 12;
}
