bool __cdecl convert_N_to_V(char *board_name, int32_t n, double *voltage)
{
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[256]; // [sp+48h] [bp+40h] BYREF

  if ( !strcmp(board_name, "NBT2006-36") )
  {
    if ( n < 1024 )
    {
      *voltage = 15.32 - (double)(n / 1024) * 4.69;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : %s dac voltage: %f\n", "convert_N_to_V", board_name, *voltage);
      snprintf(tmp1, 256u, "%s dac voltage: %f", board_name, *voltage);
      log_to_file(tmp1, time_stamp);
      return 1;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : N can't bigger than 1023\n", "convert_N_to_V");
      strcpy(tmp1, "N can't bigger than 1023");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Do not support %s\n", "convert_N_to_V", board_name);
    snprintf(tmp1, 256u, "Do not support %s", board_name);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
