int32_t __cdecl read_sensor_on_lm75a(int32_t chain, int32_t index)
{
  uint32_t sensor_fd; // r2
  uint32_t size; // [sp+0h] [bp-10h]
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[2051]; // [sp+4Ch] [bp+3Ch] BYREF
  uint8_t tmp_addr; // [sp+84Fh] [bp+83Fh] BYREF
  uint8_t resp[4]; // [sp+850h] [bp+840h] BYREF
  int32_t ret; // [sp+854h] [bp+844h]

  ret = 0;
  resp[0] = 0;
  resp[1] = 0;
  if ( LM75A_open(chain, index) < 0 )
  {
    return -1;
  }

  tmp_addr = 0;
  ret = iic_read_reg(g_lm75a_sensor[2 * chain + index].sensor_fd, &tmp_addr, 2u, resp, 2u, 1);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sensor_fd = g_lm75a_sensor[2 * chain + index].sensor_fd;
  sub_4B38C("%s: %s we read lm75a fd : %d chain %d read temp %d\n");
  size = g_lm75a_sensor[2 * chain + index].sensor_fd;
  sub_4B58C(tmp1, 2048u, "%s we read lm75a fd : %d chain %d read temp %d");
  log_to_file(tmp1, time_stamp);
  return (char)resp[0];
}
