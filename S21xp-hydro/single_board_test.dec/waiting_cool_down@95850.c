bool __cdecl waiting_cool_down(uint32_t max_wait_time, int8_t *temp, int8_t sensor_num, int gap)
{
  int max_value; // r4
  char tmp42[259]; // [sp+14h] [bp+14h] BYREF
  uint8_t i; // [sp+117h] [bp+117h]
  uint32_t wait_time; // [sp+118h] [bp+118h]
  bool result; // [sp+11Fh] [bp+11Fh]

  result = 1;
  i = 0;
  wait_time = 0;
  do
  {
    if ( result )
    {
      max_value = pf_get_max_value(temp, sensor_num);
      if ( max_value - pf_get_min_value(temp, sensor_num) < gap && pf_get_min_value(temp, sensor_num) <= 35 )
      {
        strcpy(tmp42, "Hashboard cool down, begin test ...");
        puts(tmp42);
        return 1;
      }
    }

    result = 1;
    sleep(1u);
    if ( !(++wait_time % 10) )
    {
      snprintf(tmp42, 256u, "Waiting for Hashboard cool down for %d seconds ...", wait_time);
      puts(tmp42);
    }
  }
  while ( wait_time <= max_wait_time );

  snprintf(tmp42, 256u, "Wait for Hashboard cool down for %d seconds, break", wait_time);
  puts(tmp42);
  return 0;
}
