void __cdecl copy_works_from_PT2_new_pattern(void *local_conf, pattern_info_new *p_info)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+3Ch] BYREF
  Local_Config_Info *info; // [sp+13Ch] [bp+13Ch]
  int print_cnt; // [sp+140h] [bp+140h]
  int i; // [sp+144h] [bp+144h]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : copy_works_from_PT2_new_pattern\n", "copy_works_from_PT2_new_pattern");
  strcpy(tmp1, "copy_works_from_PT2_new_pattern");
  log_to_file(tmp1, time_stamp);
  print_cnt = 0;
  info = (Local_Config_Info *)local_conf;
  for ( i = 0; i < info->Hash_Board.Asic_Num; ++i )
  {
    g_works_new[i] = (pattern_work_new *)p_info->works[i];
  }
}
