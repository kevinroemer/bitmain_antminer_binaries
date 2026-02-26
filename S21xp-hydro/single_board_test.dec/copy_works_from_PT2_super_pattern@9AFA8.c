void __cdecl copy_works_from_PT2_super_pattern(void *local_conf, pattern_info *p_info)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  Local_Config_Info *info; // [sp+83Ch] [bp+83Ch]
  int print_cnt; // [sp+840h] [bp+840h]
  int i; // [sp+844h] [bp+844h]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: copy_works_from_PT2_super_pattern\n", "copy_works_from_PT2_super_pattern");
  strcpy(tmp1, "copy_works_from_PT2_super_pattern");
  log_to_file(tmp1, time_stamp);
  print_cnt = 0;
  info = (Local_Config_Info *)local_conf;
  for ( i = 0; info->Hash_Board.Asic_Num > i; ++i )
  {
    g_works[i] = (pattern_work *)p_info->works[i];
  }
}
