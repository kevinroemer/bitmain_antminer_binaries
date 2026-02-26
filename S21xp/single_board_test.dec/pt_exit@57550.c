void pt_exit()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : pt exit\n", "pt_exit");
  strcpy(tmp1, "pt exit");
  log_to_file(tmp1, time_stamp);
}
