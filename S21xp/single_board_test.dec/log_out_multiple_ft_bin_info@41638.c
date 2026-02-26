void __cdecl log_out_multiple_ft_bin_info(ft_bin_list_t *p_list)
{
  char time_stamp[48]; // [sp+20h] [bp+8h] BYREF
  char tmp1[260]; // [sp+50h] [bp+38h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : FT info : %s-%d-%d %s-%d-%d\n",
    "log_out_multiple_ft_bin_info",
    p_list->chip_ftversion[0],
    p_list->chip_bin[0],
    p_list->chip_col[0],
    p_list->chip_ftversion[1],
    p_list->chip_bin[1],
    p_list->chip_col[1]);
  snprintf(
    tmp1,
    256u,
    "FT info : %s-%d-%d %s-%d-%d",
    p_list->chip_ftversion[0],
    p_list->chip_bin[0],
    p_list->chip_col[0],
    p_list->chip_ftversion[1],
    p_list->chip_bin[1],
    p_list->chip_col[1]);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : FT encode : 0x%x-%d-%d-0x%x\n",
    "log_out_multiple_ft_bin_info",
    p_list->ft_value.u.head,
    p_list->ft_value.u.data[0],
    p_list->ft_value.u.data[1],
    p_list->ft_value.u.tail);
  snprintf(
    tmp1,
    256u,
    "FT encode : 0x%x-%d-%d-0x%x",
    p_list->ft_value.u.head,
    p_list->ft_value.u.data[0],
    p_list->ft_value.u.data[1],
    p_list->ft_value.u.tail);
  log_to_file(tmp1, time_stamp);
}
