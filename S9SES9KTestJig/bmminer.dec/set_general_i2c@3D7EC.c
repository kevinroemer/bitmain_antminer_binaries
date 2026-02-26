void __cdecl set_general_i2c(
        unsigned __int8 chain,
        unsigned __int8 chip_addr,
        int bottom_or_mid,
        unsigned __int8 reg,
        unsigned __int8 device,
        unsigned __int8 data,
        unsigned __int8 write)
{
  unsigned int cmd_buf[3]; // [sp+8h] [bp+8h] BYREF
  unsigned __int8 buf[9]; // [sp+14h] [bp+14h] BYREF
  unsigned int value; // [sp+20h] [bp+20h]
  unsigned int ret; // [sp+24h] [bp+24h]

  *(_DWORD *)buf = 469764417;
  *(_DWORD *)&buf[4] = 1;
  buf[8] = 0;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  buf[2] = chip_addr;
  if ( bottom_or_mid == 1 )
  {
    buf[4] |= 4u;
  }

  buf[5] = write | device;
  buf[6] = reg;
  buf[7] = data;
  buf[8] = CRC5(buf, 64u);
  cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
  cmd_buf[1] = _byteswap_ulong(*(unsigned int *)&buf[4]);
  cmd_buf[2] = buf[8] << 24;
  while ( 1 )
  {
    ret = get_BC_write_command();
    if ( (ret & 2147483648) == 0 )
    {
      break;
    }

    cgsleep_ms(1);
  }

  set_BC_command_buffer(cmd_buf);
  value = ret & 0xFFF0FFFF | (chain << 16) | 0x80800000;
  set_BC_write_command(value);
}
