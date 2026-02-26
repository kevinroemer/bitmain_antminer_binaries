int get_works_ex2()
{
  int v1; // r0
  int v2; // r0
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[256]; // [sp+38h] [bp+30h] BYREF
  FILE *fp_super; // [sp+138h] [bp+130h] BYREF
  FILE *fp; // [sp+13Ch] [bp+134h] BYREF
  uint32_t work_count_target; // [sp+140h] [bp+138h]
  uint32_t super_work_count_target; // [sp+144h] [bp+13Ch]
  int32_t ret; // [sp+148h] [bp+140h]
  uint32_t super_work_count_of_asic; // [sp+14Ch] [bp+144h]
  uint32_t work_count_of_asic; // [sp+150h] [bp+148h]
  uint32_t core; // [sp+154h] [bp+14Ch]
  uint32_t asic; // [sp+158h] [bp+150h]
  const char *pattern_file_path; // [sp+15Ch] [bp+154h]

  ret = 1;
  if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : capture_pattern mode will generate patter file\n", "get_works_ex2");
    strcpy(tmp1, "capture_pattern mode will generate patter file");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  else if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
  {
    fp_super = fopen("/mnt/card/BM1370-pattern/pattern_1midstate_super.bin", "r");
    if ( fp_super )
    {
      super_work_count_target = Local_Config_Information->Hash_Board.Big_Core_Num;
      pattern_info_0.works[0] = (work *)calloc(60u, super_work_count_target);
      if ( pattern_info_0.works[0] )
      {
        for ( core = 0; Local_Config_Information->Hash_Board.Big_Core_Num > core; ++core )
        {
          v1 = parse_bin_file_16midstate_super(&fp_super, 0, core, 1);
          super_work_count_of_asic += v1;
        }

        if ( super_work_count_of_asic < super_work_count_target )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s : No enough work, work_count = %d, work_count_target = %d.\n\n",
            "get_works_ex2",
            super_work_count_of_asic,
            super_work_count_target);
          snprintf(
            tmp1,
            256u,
            "No enough work, work_count = %d, work_count_target = %d.\n",
            super_work_count_of_asic,
            super_work_count_target);
          log_to_file(tmp1, time_stamp);
          ret = 0;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : super malloc pattern buffer fail\n", "get_works_ex2");
        strcpy(tmp1, "super malloc pattern buffer fail");
        log_to_file(tmp1, time_stamp);
        ret = 0;
      }

      fclose(fp_super);
      fp_super = nullptr;
      return ret != 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : Fail to open pattern file %s.\n\n",
        "get_works_ex2",
        "/mnt/card/BM1370-pattern/pattern_1midstate_super.bin");
      snprintf(tmp1, 256u, "Fail to open pattern file %s.\n", "/mnt/card/BM1370-pattern/pattern_1midstate_super.bin");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
    {
      pattern_file_path = "/mnt/card/BM1370-pattern/pattern_16midstate.bin";
    }
    else
    {
      pattern_file_path = "/mnt/card/BM1370-pattern/pattern_midautogen.bin";
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : open file %s\n", "get_works_ex2", pattern_file_path);
    snprintf(tmp1, 256u, "open file %s", pattern_file_path);
    log_to_file(tmp1, time_stamp);
    fp = fopen(pattern_file_path, "r");
    if ( fp )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : open file succ\n", "get_works_ex2");
      strcpy(tmp1, "open file succ");
      log_to_file(tmp1, time_stamp);
      work_count_target = Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core
                        * Local_Config_Information->Hash_Board.Big_Core_Num
                        * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
      for ( asic = 0; Local_Config_Information->Hash_Board.Asic_Num > asic; ++asic )
      {
        work_count_of_asic = 0;
        pattern_info_new_0.works[asic] = (work_new *)calloc(
                                                       16u,
                                                       Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core
                                                     * Local_Config_Information->Hash_Board.Big_Core_Num
                                                     * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
        for ( core = 0;
              Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core
            * Local_Config_Information->Hash_Board.Big_Core_Num > core;
              ++core )
        {
          if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
          {
            v2 = parse_bin_file_16midstate_sf(
                   &fp,
                   asic,
                   core,
                   Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
            work_count_of_asic += v2;
          }
        }

        if ( work_count_of_asic < work_count_target )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s : No enough work, asic = %d, work_count = %d, work_count_target = %d.\n\n",
            "get_works_ex2",
            asic,
            work_count_of_asic,
            work_count_target);
          snprintf(
            tmp1,
            256u,
            "No enough work, asic = %d, work_count = %d, work_count_target = %d.\n",
            asic,
            work_count_of_asic,
            work_count_target);
          log_to_file(tmp1, time_stamp);
          ret = 0;
          break;
        }
      }

      fclose(fp);
      fp = nullptr;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : succ.\n", "get_works_ex2");
      strcpy(tmp1, "succ.");
      log_to_file(tmp1, time_stamp);
      return ret != 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Fail to open pattern file %s.\n\n", "get_works_ex2", pattern_file_path);
      snprintf(tmp1, 256u, "Fail to open pattern file %s.\n", pattern_file_path);
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
}
