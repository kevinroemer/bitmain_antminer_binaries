int sweep_flush()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[256]; // [sp+34h] [bp+34h] BYREF
  int ret; // [sp+134h] [bp+134h]

  ret = ops.flush(&freq_matrix);
  if ( ret )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Sweep Fail\n", "sweep_flush");
    strcpy(tmp1, "Sweep Fail");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Sweep Success\n", "sweep_flush");
    strcpy(tmp1, "Sweep Success");
  }

  log_to_file(tmp1, time_stamp);
  if ( freq_matrix )
  {
    free(freq_matrix);
    freq_matrix = nullptr;
  }

  if ( state_matrix )
  {
    free(state_matrix);
    state_matrix = nullptr;
  }

  return ret;
}
