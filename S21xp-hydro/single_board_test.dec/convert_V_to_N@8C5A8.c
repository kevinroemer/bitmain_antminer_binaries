bool __cdecl convert_V_to_N(char *board_name, double voltage, uint32_t *N)
{
  uint32_t *v3; // r1
  double v4; // d0
  uint32_t *Na; // [sp+10h] [bp+8h]
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+40h] BYREF

  Na = v3;
  if ( !strcmp(board_name, "NBT2006-36") )
  {
    if ( v4 <= 15.32 )
    {
      *Na = (unsigned int)((15.32 - v4) / 4.69000006 * 1024.0);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: %s dac voltage N: %d\n", "convert_V_to_N", board_name, *Na);
      snprintf(tmp1, 2048u, "%s dac voltage N: %d", board_name, *Na);
      log_to_file(tmp1, time_stamp);
      return 1;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: voltage can't bigger than 15.32v\n", "convert_V_to_N");
      strcpy(tmp1, "voltage can't bigger than 15.32v");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Do not support %s\n", "convert_V_to_N", board_name);
    snprintf(tmp1, 2048u, "Do not support %s", board_name);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
