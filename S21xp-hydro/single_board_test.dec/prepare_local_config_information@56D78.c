bool prepare_local_config_information()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s:  \n", "prepare_local_config_information");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  if ( (unsigned __int8)malloc_for_local_config_information() != 1 )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "malloc local");
    lcd_show(2, "config file");
    lcd_show(3, "fail");
    return 0;
  }

  else if ( !parse_local_config_file("/mnt/card/Config.ini") )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "parse local");
    lcd_show(2, "config file");
    lcd_show(3, "fail");
    return 0;
  }
  else
  {
    return check_config_information(Local_Config_Information->Hash_Board.Asic_Type);
  }
}
