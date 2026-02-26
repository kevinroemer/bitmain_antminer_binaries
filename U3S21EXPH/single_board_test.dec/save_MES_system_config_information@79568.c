bool __cdecl save_MES_system_config_information(uint32_t which_information)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  FILE *fp; // [sp+83Ch] [bp+83Ch]

  fp = nullptr;
  if ( which_information )
  {
    if ( which_information != 1 )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Don't support");
      lcd_show(2, "this type config");
      lcd_show(3, "information");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Don't support save this type information. type = %d\n");
      sub_4B58C(tmp1, 2048u, "Don't support save this type information. type = %d");
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    memset(factory_config_file, 0, sizeof(factory_config_file));
    sub_4B35C(factory_config_file, base_factory_config_file);
    sub_4B4E0(factory_config_file, Local_Config_Information->Hash_Board.Miner_Type);
    *(_WORD *)&factory_config_file[sub_4B2A4(factory_config_file)] = 45;
    sub_4B4E0(factory_config_file, Local_Config_Information->Hash_Board.Board_Name);
    *(_WORD *)&factory_config_file[sub_4B2A4(factory_config_file)] = 45;
    sub_4B4E0(factory_config_file, qr_code.chip_ftversion);
    *(_WORD *)&factory_config_file[sub_4B2A4(factory_config_file)] = 45;
    sub_4B4E0(factory_config_file, qr_code.chip_bin);
    *(_WORD *)&factory_config_file[sub_4B2A4(factory_config_file)] = 45;
    sub_4B4E0(factory_config_file, qr_code.hashboard_ctrl_code);
  }
  else
  {
    memset(factory_config_file, 0, sizeof(factory_config_file));
    sub_4B35C(factory_config_file, base_factory_config_file);
    sub_4B4E0(factory_config_file, Local_Config_Information->Hash_Board.Miner_Type);
    *(_WORD *)&factory_config_file[sub_4B2A4(factory_config_file)] = 45;
    sub_4B4E0(factory_config_file, Local_Config_Information->Hash_Board.Board_Name);
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Save MES system config information into %s\n");
  sub_4B58C(tmp1, 2048u, "Save MES system config information into %s");
  log_to_file(tmp1, time_stamp);
  fp = fopen(factory_config_file, "w");
  if ( fp )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Open %s success\n");
    sub_4B58C(tmp1, 2048u, "Open %s success");
    log_to_file(tmp1, time_stamp);
    if ( sub_4B3FC(MES_system_Config_information, mes_system_config_file_length, 1u, fp) == 1 )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Write %s success\n");
      sub_4B58C(tmp1, 2048u, "Write %s success");
      log_to_file(tmp1, time_stamp);
      fclose(fp);
      return 1;
    }
    else
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "write MES system");
      lcd_show(2, "config infor");
      lcd_show(3, "fail");
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Write %s fail\n");
      sub_4B58C(tmp1, 2048u, "Write %s fail");
      log_to_file(tmp1, time_stamp);
      fclose(fp);
      return 0;
    }
  }
  else
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "open file to");
    lcd_show(2, "save MES system");
    lcd_show(3, "config info fail");
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Open %s fail\n");
    sub_4B58C(tmp1, 2048u, "Open %s fail");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
