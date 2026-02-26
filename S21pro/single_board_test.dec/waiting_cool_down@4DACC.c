bool __cdecl waiting_cool_down(uint32_t max_wait_time, int8_t *temp, int8_t sensor_num, int gap)
{
  int max_value; // r4
  char time_stamp[48]; // [sp+14h] [bp+14h] BYREF
  char tmp1[259]; // [sp+44h] [bp+44h] BYREF
  uint8_t i; // [sp+147h] [bp+147h]
  uint32_t wait_time; // [sp+148h] [bp+148h]
  bool result; // [sp+14Fh] [bp+14Fh]

  result = 1;
  i = 0;
  wait_time = 0;
  do
  {
    if ( result )
    {
      max_value = pf_get_max_value(temp, sensor_num);
      if ( max_value - pf_get_min_value(temp, sensor_num) < gap && pf_get_min_value(temp, sensor_num) <= 40 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Hashboard cool down, begin test ...\n", "waiting_cool_down");
        strcpy(tmp1, "Hashboard cool down, begin test ...");
        log_to_file(tmp1, time_stamp);
        return 1;
      }
    }

    result = 1;
    sleep(1u);
    if ( !(++wait_time % 10) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Waiting for Hashboard cool down for %d seconds ...\n", "waiting_cool_down", wait_time);
      snprintf(tmp1, 256u, "Waiting for Hashboard cool down for %d seconds ...", wait_time);
      log_to_file(tmp1, time_stamp);
    }
  }
  while ( wait_time <= max_wait_time );

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Wait for Hashboard cool down for %d seconds, break\n", "waiting_cool_down", wait_time);
  snprintf(tmp1, 256u, "Wait for Hashboard cool down for %d seconds, break", wait_time);
  log_to_file(tmp1, time_stamp);
  return 0;
}
