int init_MES_system_config_information()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF

  if ( Mes_System_Config_File_Information )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Already malloced parse MES system config information!\n");
    strcpy(tmp1, "Already malloced parse MES system config information!");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
  else
  {
    Mes_System_Config_File_Information = (Mes_System_Config_File_Info *)sub_4B468(104u);
    if ( Mes_System_Config_File_Information )
    {
      Mes_System_Config_File_Information->result.configs = nullptr;
      return 1;
    }
    else
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "malloc for parse");
      lcd_show(2, "MES system");
      lcd_show(3, "information fail");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: malloc for parse MES system config information fail!\n");
      strcpy(tmp1, "malloc for parse MES system config information fail!");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
}
