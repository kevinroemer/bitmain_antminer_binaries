bool prepare_pattern()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2051]; // [sp+34h] [bp+34h] BYREF
  bool ret; // [sp+837h] [bp+837h]

  ret = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: prepare_pattern\n", "prepare_pattern");
  strcpy(tmp1, "prepare_pattern");
  log_to_file(tmp1, time_stamp);
  if ( !strcmp(Local_Config_Information->Test_Process, "PT1new") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: PT1 test doesn't need read pattern files\n", "prepare_pattern");
    strcpy(tmp1, "PT1 test doesn't need read pattern files");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  else if ( Local_Config_Information->Test_Info.Test_Method.Hardware_Pattern )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Hardware Pattern test doesn't need read pattern files\n", "prepare_pattern");
    strcpy(tmp1, "Hardware Pattern test doesn't need read pattern files");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
  else
  {
    if ( !strncmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1362", 6u)
      || !strncmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1366", 6u)
      || !strncmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1368", 6u)
      || !strncmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1370", 6u) )
    {
      ret = get_works_ex2();
      if ( (!strcmp(Local_Config_Information->Test_Process, "PT3")
         || !strcmp(Local_Config_Information->Test_Process, "PT1&PT3")
         || !strcmp(Local_Config_Information->Test_Process, "SWEEP"))
        && ret
        && (Local_Config_Information->Test_Info.Test_Method.Software_Pattern
         || Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern) )
      {
        copy_works_from_PT2_super_pattern(Local_Config_Information, &pattern_info_0);
        copy_works_from_PT2_new_pattern(Local_Config_Information, &pattern_info_new_0);
      }
    }
    else
    {
      ret = get_works_ex(
              Local_Config_Information->Hash_Board.Asic_Type,
              Local_Config_Information->Hash_Board.Asic_Num,
              Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core
            * Local_Config_Information->Hash_Board.Big_Core_Num,
              Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
    }

    if ( !ret )
    {
      lcd_clear_result();
      lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
      lcd_show(1, "Read pattern");
      lcd_show(2, "file fail");
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: read pattern file fail\n", "prepare_pattern");
      strcpy(tmp1, "read pattern file fail");
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: read pattern file done\n", "prepare_pattern");
      strcpy(tmp1, "read pattern file done");
    }

    log_to_file(tmp1, time_stamp);
    return ret;
  }
}
