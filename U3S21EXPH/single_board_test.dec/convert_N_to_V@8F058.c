bool __cdecl convert_N_to_V(char *board_name, int32_t n, double *voltage)
{
  __int64 v5; // [sp+0h] [bp-8h]
  __int64 v6; // [sp+0h] [bp-8h]
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+40h] BYREF

  if ( sub_4B648(board_name, "NBT2006-36") )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Do not support %s\n");
    sub_4B58C(tmp1, 2048u, "Do not support %s");
    log_to_file(tmp1, time_stamp);
    return 0;
  }

  else if ( n < 1024 )
  {
    *voltage = 15.32 - (double)(n / 1024) * 4.69;
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v5 = *(_QWORD *)voltage;
    sub_4B38C("%s: %s dac voltage: %f\n");
    v6 = *(_QWORD *)voltage;
    sub_4B58C(tmp1, 2048u, "%s dac voltage: %f");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: N can't bigger than 1023\n");
    strcpy(tmp1, "N can't bigger than 1023");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
