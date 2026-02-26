int32_t __fastcall mainboard_sensor_write(uint8_t reg_addr, uint8_t *buf, uint32_t len)
{
  uint8_t *v6; // r9
  uint8_t *v7; // r3
  uint8_t tmp_addr; // [sp+Fh] [bp-805h] BYREF
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  if ( !g_sensor_fd && mainboard_sensor_open() )
  {
    return -1;
  }

  v6 = &buf[len];
  if ( !len )
  {
    return len;
  }

  while ( 1 )
  {
    v7 = buf;
    tmp_addr = reg_addr;
    ++buf;
    ++reg_addr;
    if ( iic_write_reg(g_sensor_fd, &tmp_addr, 1u, v7, 1u, 1) != 1 )
    {
      break;
    }

    if ( buf == v6 )
    {
      return len;
    }
  }

  snprintf(tmp42, 2048u, "fail to write tsensor by iic, slave: %d, addr: %d", 76, tmp_addr);
  applog(0, tmp42, 0);
  return -1;
}
