void memtest()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[256]; // [sp+34h] [bp+34h] BYREF
  int work_count_target; // [sp+134h] [bp+134h]
  int asic_0; // [sp+138h] [bp+138h]
  int asic; // [sp+13Ch] [bp+13Ch]

  work_count_target = Local_Config_Information->Hash_Board.Small_Core_Num
                    * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
  for ( asic = 0; Local_Config_Information->Hash_Board.Asic_Num > asic; ++asic )
  {
    pattern_info_new_0.works[asic] = (work_new *)calloc(16u, work_count_target);
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F41E0, time_stamp);
  printf("%s : calloc ok.\n", "memtest");
  strcpy(tmp1, "calloc ok.");
  log_to_file(tmp1, time_stamp);
  for ( asic_0 = 0; Local_Config_Information->Hash_Board.Asic_Num > asic_0; ++asic_0 )
  {
    free(pattern_info_new_0.works[asic_0]);
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F41E0, time_stamp);
  printf("%s : memtest ok.\n", "memtest");
  strcpy(tmp1, "memtest ok.");
  log_to_file(tmp1, time_stamp);
}
