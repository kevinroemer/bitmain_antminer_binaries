void print_works()
{
  uint32_t Asic_Num; // r3
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[256]; // [sp+34h] [bp+34h] BYREF
  work_new *work; // [sp+134h] [bp+134h]
  work_new *works; // [sp+138h] [bp+138h]
  uint32_t read_asic_num; // [sp+13Ch] [bp+13Ch]
  uint32_t i; // [sp+140h] [bp+140h]
  uint32_t which_pattern; // [sp+144h] [bp+144h]
  uint32_t which_core; // [sp+148h] [bp+148h]
  uint32_t which_asic; // [sp+14Ch] [bp+14Ch]

  which_asic = 0;
  which_core = 0;
  which_pattern = 0;
  i = 0;
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s :  \n", "print_works");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
  {
    Asic_Num = 1;
  }
  else
  {
    Asic_Num = Local_Config_Information->Hash_Board.Asic_Num;
  }

  read_asic_num = Asic_Num;
  for ( which_asic = 0; which_asic < read_asic_num; ++which_asic )
  {
    works = pattern_info_new_0.works[which_asic];
    for ( which_core = 0; Local_Config_Information->Hash_Board.Small_Core_Num > which_core; ++which_core )
    {
      for ( which_pattern = 0;
            Local_Config_Information->Test_Info.Test_Standard.Pattern_Number > which_pattern;
            ++which_pattern )
      {
        work = &works[which_pattern + which_core * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number];
        printf("\n[ASIC %03d][CORE %03d][PATTERN %d]:\n", which_asic, which_core, which_pattern);
        printf("\nmidstate=0x");
        for ( i = 0; i <= 7; ++i )
        {
          printf("%02x", work->pattern.midstate[i]);
        }

        printf("\nnonce=0x%08x", work->pattern.nonce);
        putchar(10);
      }
    }
  }
}
