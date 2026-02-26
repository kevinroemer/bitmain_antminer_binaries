int32_t __cdecl read_sensor_on_lm75a(int32_t chain, int32_t index)
{
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[259]; // [sp+48h] [bp+38h] BYREF
  uint8_t tmp_addr; // [sp+14Bh] [bp+13Bh] BYREF
  uint8_t resp[4]; // [sp+14Ch] [bp+13Ch] BYREF

  resp[0] = 0;
  resp[1] = 0;
  if ( LM75A_open(chain, index) < 0 )
  {
    return -1;
  }

  tmp_addr = 0;
  iic_read_reg(g_lm75a_sensor[2 * chain + index].sensor_fd, &tmp_addr, 2u, resp, 2u, 1);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : %s we read lm75a fd : %d chain %d read temp %d\n",
    "read_sensor_on_lm75a",
    "read_sensor_on_lm75a",
    g_lm75a_sensor[2 * chain + index].sensor_fd,
    chain,
    (char)resp[0]);
  snprintf(
    tmp1,
    256u,
    "%s we read lm75a fd : %d chain %d read temp %d",
    "read_sensor_on_lm75a",
    g_lm75a_sensor[2 * chain + index].sensor_fd,
    chain,
    (char)resp[0]);
  log_to_file(tmp1, time_stamp);
  return (char)resp[0];
}
