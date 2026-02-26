int sweep_doing()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[260]; // [sp+30h] [bp+30h] BYREF

  if ( !ops.sweep(&freq_matrix, &state_matrix) )
  {
    return sweep_flush();
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : sweep failed\n", "sweep_doing");
  strcpy(tmp1, "sweep failed");
  log_to_file(tmp1, time_stamp);
  return -1;
}
