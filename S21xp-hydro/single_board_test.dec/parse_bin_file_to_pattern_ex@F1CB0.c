int32_t __cdecl parse_bin_file_to_pattern_ex(
        const char *asic_pattern_file,
        uint32_t small_core_num,
        uint32_t pattern_num,
        work *work)
{
  const char *asic_pattern_filea; // [sp+Ch] [bp+Ch]
  char time_stamp[48]; // [sp+14h] [bp+14h] BYREF
  char tmp1[2048]; // [sp+44h] [bp+44h] BYREF
  test_pattern *which_pattern; // [sp+844h] [bp+844h]
  FILE *asic_pattern_file_handle; // [sp+848h] [bp+848h]
  work *small_core_works; // [sp+84Ch] [bp+84Ch]
  uint32_t pattern_index; // [sp+850h] [bp+850h]
  uint32_t core_index; // [sp+854h] [bp+854h]

  asic_pattern_filea = asic_pattern_file;
  small_core_works = nullptr;
  asic_pattern_file_handle = nullptr;
  which_pattern = nullptr;
  core_index = 0;
  pattern_index = 0;
  if ( asic_pattern_file )
  {
    if ( *asic_pattern_filea )
    {
      if ( access(asic_pattern_filea, 0) )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: pattern file: %s don't exist!!!\n", "parse_bin_file_to_pattern_ex", asic_pattern_filea);
        snprintf(tmp1, 2048u, "pattern file: %s don't exist!!!", asic_pattern_filea);
        log_to_file(tmp1, time_stamp);
        return -3;
      }
      else
      {
        asic_pattern_file_handle = fopen(asic_pattern_filea, "rb");
        if ( asic_pattern_file_handle )
        {
          for ( core_index = 0; core_index < small_core_num; ++core_index )
          {
            small_core_works = &work[pattern_num * core_index];
            for ( pattern_index = 0; pattern_index < pattern_num; ++pattern_index )
            {
              which_pattern = &small_core_works[pattern_index].pattern;
              fread(which_pattern, 1u, 48u, asic_pattern_file_handle);
              small_core_works[pattern_index].id = pattern_index
                                                 % Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
            }

            skip_rows(asic_pattern_file_handle, 8 - pattern_num);
          }

          return 0;
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: Open pattern file: %s failed !!!\n", "parse_bin_file_to_pattern_ex", asic_pattern_filea);
          snprintf(tmp1, 2048u, "Open pattern file: %s failed !!!", asic_pattern_filea);
          log_to_file(tmp1, time_stamp);
          return -4;
        }
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: pattern file name is empty\n", "parse_bin_file_to_pattern_ex");
      strcpy(tmp1, "pattern file name is empty");
      log_to_file(tmp1, time_stamp);
      return -2;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: pattern file is NULL\n", "parse_bin_file_to_pattern_ex");
    strcpy(tmp1, "pattern file is NULL");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
