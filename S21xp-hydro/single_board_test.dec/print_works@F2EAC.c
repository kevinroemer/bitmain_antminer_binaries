void print_works()
{
  uint32_t Asic_Num; // r3
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+34h] [bp+34h] BYREF
  work *work; // [sp+834h] [bp+834h]
  work *works; // [sp+838h] [bp+838h]
  uint32_t read_asic_num; // [sp+83Ch] [bp+83Ch]
  uint32_t i; // [sp+840h] [bp+840h]
  uint32_t which_pattern; // [sp+844h] [bp+844h]
  uint32_t which_core; // [sp+848h] [bp+848h]
  uint32_t which_asic; // [sp+84Ch] [bp+84Ch]

  which_asic = 0;
  which_core = 0;
  which_pattern = 0;
  i = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s:  \n", "print_works");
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
    works = pattern_info_0.works[which_asic];
    for ( which_core = 0; Local_Config_Information->Hash_Board.Small_Core_Num > which_core; ++which_core )
    {
      for ( which_pattern = 0;
            Local_Config_Information->Test_Info.Test_Standard.Pattern_Number > which_pattern;
            ++which_pattern )
      {
        work = &works[which_pattern + which_core * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number];
        printf("\n[ASIC %03d][CORE %03d][PATTERN %d]:\n", which_asic, which_core, which_pattern);
        printf("work id : %d, is_nonce_return_back = %d", work->id, work->is_nonce_return_back);
        printf("\nmidstate=0x");
        for ( i = 0; i <= 31; ++i )
        {
          printf("%02x", work->pattern.midstate[i]);
        }

        printf("\ndata2=");
        for ( i = 0; i <= 11; ++i )
        {
          printf("%02x", work->pattern.data[i]);
        }

        printf("\nnonce=0x%08x", work->pattern.nonce);
        putchar(10);
      }
    }
  }
}
