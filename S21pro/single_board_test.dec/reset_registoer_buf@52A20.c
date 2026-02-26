void reset_registoer_buf()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF

  if ( reg_value_buf || (reg_value_buf = (reg_buf *)malloc((size_t)"cationInfoChoice_it")) != nullptr )
  {
    memset(reg_value_buf, 0, (size_t)"cationInfoChoice_it");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : malloc reg_value_buf failed\n", "reset_registoer_buf");
    strcpy(tmp1, "malloc reg_value_buf failed");
    log_to_file(tmp1, time_stamp);
  }
}
