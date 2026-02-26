bool __cdecl get_works_ex(char *asic_type, uint32_t asic_num, uint32_t core_num, uint32_t pattern_num)
{
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+40h] BYREF
  char lcd_data[16]; // [sp+848h] [bp+840h] BYREF
  char pattern_file_path[100]; // [sp+858h] [bp+850h] BYREF
  char asic_pattern_file[128]; // [sp+8F0h] [bp+8E8h] BYREF
  int ret; // [sp+970h] [bp+968h]
  uint32_t which_asic; // [sp+974h] [bp+96Ch]

  which_asic = 0;
  ret = 0;
  memset(pattern_file_path, 0, sizeof(pattern_file_path));
  if ( !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1398")
    || !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1360")
    || !strcmp(Local_Config_Information->Hash_Board.Asic_Type, "BM1399") )
  {
    memcpy(pattern_file_path, "/mnt/card/BM1370-pattern/pattern_midautogen.bin", 47u);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: pattern file path: %s\n", "get_works_ex", pattern_file_path);
    snprintf(tmp1, 2048u, "pattern file path: %s", pattern_file_path);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: asic_num = %d, core_num = %d, pattern_num = %d\n", "get_works_ex", asic_num, core_num, pattern_num);
    snprintf(tmp1, 2048u, "asic_num = %d, core_num = %d, pattern_num = %d", asic_num, core_num, pattern_num);
    log_to_file(tmp1, time_stamp);
    for ( which_asic = 0; which_asic < asic_num; ++which_asic )
    {
      memset(asic_pattern_file, 0, sizeof(asic_pattern_file));
      sprintf(asic_pattern_file, pattern_file_path, which_asic);
      pattern_info_0.works[which_asic] = (work *)malloc(52 * pattern_num * core_num);
      if ( !pattern_info_0.works[which_asic] )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: malloc pattern buffer fail for asic %d\n", "get_works_ex", which_asic);
        snprintf(tmp1, 2048u, "malloc pattern buffer fail for asic %d", which_asic);
        log_to_file(tmp1, time_stamp);
        return 0;
      }

      memset(pattern_info_0.works[which_asic], 0, 52 * pattern_num * core_num);
      ret = parse_bin_file_to_pattern_ex(asic_pattern_file, core_num, pattern_num, pattern_info_0.works[which_asic]);
      if ( ret )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: get test pattern fail for asic %d\n", "get_works_ex", which_asic);
        snprintf(tmp1, 2048u, "get test pattern fail for asic %d", which_asic);
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }

    return 1;
  }
  else
  {
    memset(lcd_data, 0, sizeof(lcd_data));
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "Don't support");
    strcpy(lcd_data, Local_Config_Information->Hash_Board.Asic_Type);
    lcd_show(2, lcd_data);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Don't support %s asic\n", "get_works_ex", Local_Config_Information->Hash_Board.Asic_Type);
    snprintf(tmp1, 2048u, "Don't support %s asic", Local_Config_Information->Hash_Board.Asic_Type);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
