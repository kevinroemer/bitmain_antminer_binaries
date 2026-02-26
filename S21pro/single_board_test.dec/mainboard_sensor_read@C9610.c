int32_t __fastcall mainboard_sensor_read(uint8_t reg_addr, uint8_t *buf, uint32_t len)
{
  int32_t v5; // r6
  uint8_t reg_addra; // [sp+Fh] [bp-805h] BYREF
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v5 = g_sensor_fd;
  reg_addra = reg_addr;
  if ( !g_sensor_fd )
  {
    if ( mainboard_sensor_open() )
    {
      return -1;
    }

    v5 = g_sensor_fd;
  }

  if ( len == iic_read_reg(v5, &reg_addra, 2u, buf, len, 1) )
  {
    return len;
  }

  snprintf(tmp42, 2048u, "fail to read tsensor by iic, slave: %d, reg: %d\n", 76, reg_addra);
  applog(0, tmp42, 0);
  return -1;
}
