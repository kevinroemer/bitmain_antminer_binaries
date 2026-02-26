bool __cdecl convert_V_to_N(char *board_name, double voltage, uint32_t *N)
{
  uint32_t *v3; // r1
  double v4; // d0
  uint32_t v6; // r3
  uint32_t v8; // [sp+0h] [bp-8h]
  uint32_t *Na; // [sp+10h] [bp+8h]
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+40h] BYREF

  Na = v3;
  if ( sub_4B648(board_name, "NBT2006-36") )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Do not support %s\n");
    sub_4B58C(tmp1, 2048u, "Do not support %s");
    log_to_file(tmp1, time_stamp);
    return 0;
  }

  else if ( v4 <= 15.32 )
  {
    *Na = (unsigned int)((15.32 - v4) / 4.69000006 * 1024.0);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v6 = *Na;
    sub_4B38C("%s: %s dac voltage N: %d\n");
    v8 = *Na;
    sub_4B58C(tmp1, 2048u, "%s dac voltage N: %d");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: voltage can't bigger than 15.32v\n");
    strcpy(tmp1, "voltage can't bigger than 15.32v");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
