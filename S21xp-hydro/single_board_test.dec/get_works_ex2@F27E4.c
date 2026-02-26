int get_works_ex2()
{
  work_new *v1; // r0
  int v2; // r0
  int v3; // r0
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+30h] BYREF
  FILE *fp_super; // [sp+838h] [bp+830h] BYREF
  FILE *fp_soft; // [sp+83Ch] [bp+834h] BYREF
  uint32_t work_count_of_asic; // [sp+840h] [bp+838h]
  uint32_t work_count_target; // [sp+844h] [bp+83Ch]
  FILE *fp_auto; // [sp+848h] [bp+840h]
  uint32_t super_work_count_target; // [sp+84Ch] [bp+844h]
  uint32_t soft_work_count_target; // [sp+850h] [bp+848h]
  int32_t ret; // [sp+854h] [bp+84Ch]
  uint32_t soft_work_count_of_asic; // [sp+858h] [bp+850h]
  uint32_t super_work_count_of_asic; // [sp+85Ch] [bp+854h]
  uint32_t core; // [sp+860h] [bp+858h]
  uint32_t asic; // [sp+864h] [bp+85Ch]

  super_work_count_of_asic = 0;
  soft_work_count_of_asic = 0;
  ret = 1;
  if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: capture_pattern mode will generate patter file\n", "get_works_ex2");
    strcpy(tmp1, "capture_pattern mode will generate patter file");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
  {
    fp_soft = fopen("/mnt/card/BM1370-pattern/pattern_16midstate.bin", "r");
    if ( !fp_soft )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: Fail to open pattern file %s.\n\n",
        "get_works_ex2",
        "/mnt/card/BM1370-pattern/pattern_16midstate.bin");
      snprintf(tmp1, 2048u, "Fail to open pattern file %s.\n", "/mnt/card/BM1370-pattern/pattern_16midstate.bin");
      log_to_file(tmp1, time_stamp);
      return 0;
    }

    soft_work_count_target = Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core
                           * Local_Config_Information->Hash_Board.Big_Core_Num
                           * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
    for ( asic = 0; Local_Config_Information->Hash_Board.Asic_Num > asic; ++asic )
    {
      soft_work_count_of_asic = 0;
      v1 = (work_new *)calloc(16u, soft_work_count_target);
      pattern_info_new_0.works[asic] = v1;
      if ( !pattern_info_new_0.works[asic] )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: soft malloc pattern buffer fail for asic %d\n", "get_works_ex2", asic);
        snprintf(tmp1, 2048u, "soft malloc pattern buffer fail for asic %d", asic);
        log_to_file(tmp1, time_stamp);
        ret = 0;
        break;
      }

      for ( core = 0;
            Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core
          * Local_Config_Information->Hash_Board.Big_Core_Num > core;
            ++core )
      {
        v2 = parse_bin_file_16midstate_sf(
               &fp_soft,
               asic,
               core,
               Local_Config_Information->Test_Info.Test_Standard.Pattern_Number);
        soft_work_count_of_asic += v2;
      }

      if ( soft_work_count_of_asic < soft_work_count_target )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s: No enough work, asic = %d, work_count = %d, work_count_target = %d.\n\n",
          "get_works_ex2",
          asic,
          soft_work_count_of_asic,
          soft_work_count_target);
        snprintf(
          tmp1,
          2048u,
          "No enough work, asic = %d, work_count = %d, work_count_target = %d.\n",
          asic,
          soft_work_count_of_asic,
          soft_work_count_target);
        log_to_file(tmp1, time_stamp);
        ret = 0;
        break;
      }
    }

out:
    fclose(fp_soft);
    fp_soft = nullptr;
    return ret != 0;
  }

  if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
  {
    fp_super = fopen("/mnt/card/BM1370-pattern/pattern_1midstate_super.bin", "r");
    if ( !fp_super )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: Fail to open pattern file %s.\n\n",
        "get_works_ex2",
        "/mnt/card/BM1370-pattern/pattern_1midstate_super.bin");
      snprintf(tmp1, 2048u, "Fail to open pattern file %s.\n", "/mnt/card/BM1370-pattern/pattern_1midstate_super.bin");
      log_to_file(tmp1, time_stamp);
      fclose(fp_soft);
      fp_soft = nullptr;
      return 0;
    }

    super_work_count_target = Local_Config_Information->Hash_Board.Big_Core_Num;
    pattern_info_0.works[0] = (work *)calloc(52u, super_work_count_target);
    if ( !pattern_info_0.works[0] )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: super malloc pattern buffer fail\n", "get_works_ex2");
      strcpy(tmp1, "super malloc pattern buffer fail");
      log_to_file(tmp1, time_stamp);
      ret = 0;
      goto out;
    }

    for ( core = 0; Local_Config_Information->Hash_Board.Big_Core_Num > core; ++core )
    {
      v3 = parse_bin_file_16midstate_super(&fp_super, 0, core, 1);
      super_work_count_of_asic += v3;
    }

    if ( super_work_count_of_asic < super_work_count_target )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: No enough work, work_count = %d, work_count_target = %d.\n\n",
        "get_works_ex2",
        super_work_count_of_asic,
        super_work_count_target);
      snprintf(
        tmp1,
        2048u,
        "No enough work, work_count = %d, work_count_target = %d.\n",
        super_work_count_of_asic,
        super_work_count_target);
      log_to_file(tmp1, time_stamp);
      ret = 0;
    }

    fclose(fp_super);
    fp_super = nullptr;
    return ret != 0;
  }
  else
  {
    fp_auto = fopen("/mnt/card/BM1370-pattern/pattern_midautogen.bin", "r");
    if ( fp_auto )
    {
      work_count_target = Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core
                        * Local_Config_Information->Hash_Board.Big_Core_Num
                        * Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
      for ( asic = 0; Local_Config_Information->Hash_Board.Asic_Num > asic; ++asic )
      {
        work_count_of_asic = 0;
        if ( work_count_target )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: No enough work, asic = %d, work_count = %d, work_count_target = %d.\n\n",
            "get_works_ex2",
            asic,
            work_count_of_asic,
            work_count_target);
          snprintf(
            tmp1,
            2048u,
            "No enough work, asic = %d, work_count = %d, work_count_target = %d.\n",
            asic,
            work_count_of_asic,
            work_count_target);
          log_to_file(tmp1, time_stamp);
          ret = 0;
          break;
        }
      }

      fclose(fp_auto);
      fp_auto = nullptr;
      return ret != 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: Fail to open pattern file %s.\n\n",
        "get_works_ex2",
        "/mnt/card/BM1370-pattern/pattern_midautogen.bin");
      snprintf(tmp1, 2048u, "Fail to open pattern file %s.\n", "/mnt/card/BM1370-pattern/pattern_midautogen.bin");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
}
