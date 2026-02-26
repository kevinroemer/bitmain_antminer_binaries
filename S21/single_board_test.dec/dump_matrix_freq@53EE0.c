void __cdecl dump_matrix_freq(float *matrix, int row, int cloumn)
{
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[256]; // [sp+48h] [bp+40h] BYREF
  int j; // [sp+148h] [bp+140h]
  int i; // [sp+14Ch] [bp+144h]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ============matrix freq==============\n\n", "dump_matrix_freq");
  strcpy(tmp1, "============matrix freq==============\n");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < row; ++i )
  {
    for ( j = 0; j < cloumn; ++j )
    {
      printf("%4.2f ", matrix[j + cloumn * i]);
      snprintf(tmp1_11479, 256u, "%4.2f ", matrix[j + cloumn * i]);
      log_to_filex(tmp1_11479, tmp1);
      if ( cloumn - 1 == j )
      {
        putchar(10);
        strcpy(tmp1_11481, "\n");
        log_to_filex(tmp1_11481, tmp1);
      }
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ============matrix freq==============\n\n", "dump_matrix_freq");
  strcpy(tmp1, "============matrix freq==============\n");
  log_to_file(tmp1, time_stamp);
}
