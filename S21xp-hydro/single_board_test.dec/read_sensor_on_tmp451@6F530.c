int32_t __cdecl read_sensor_on_tmp451(int32_t chain, uint8_t is_remote)
{
  uint8_t is_remotea; // [sp+13h] [bp+3h] BYREF
  int32_t chaina; // [sp+14h] [bp+4h]
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+38h] BYREF
  uint8_t regaddr[4]; // [sp+848h] [bp+838h] BYREF
  uint8_t offset[4]; // [sp+84Ch] [bp+83Ch] BYREF
  uint8_t resp[4]; // [sp+850h] [bp+840h] BYREF
  int32_t ret; // [sp+854h] [bp+844h]

  chaina = chain;
  is_remotea = is_remote;
  ret = 0;
  resp[0] = 0;
  resp[1] = 0;
  offset[0] = 0;
  offset[1] = 0;
  regaddr[0] = 11;
  regaddr[1] = 12;
  TMP451_open(chain);
  ret = iic_read_reg(g_tmp451_sensor.sensor_fd, &is_remotea, 1u, resp, 1u, 1);
  iic_read_reg(g_tmp451_sensor.sensor_fd, regaddr, 1u, offset, 1u, 1);
  iic_read_reg(g_tmp451_sensor.sensor_fd, &regaddr[1], 1u, &offset[1], 1u, 1);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: %s we read tmp451 fd :d%d chain %d is_remote %d read temp %d \n",
    "read_sensor_on_tmp451",
    "read_sensor_on_tmp451",
    g_tmp451_sensor.sensor_fd,
    chaina,
    is_remotea,
    (char)resp[0]);
  snprintf(
    tmp1,
    2048u,
    "%s we read tmp451 fd :d%d chain %d is_remote %d read temp %d ",
    "read_sensor_on_tmp451",
    g_tmp451_sensor.sensor_fd,
    chaina,
    is_remotea,
    (char)resp[0]);
  log_to_file(tmp1, time_stamp);
  return resp[0];
}
