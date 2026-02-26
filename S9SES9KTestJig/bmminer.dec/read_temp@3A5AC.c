void __cdecl read_temp(
        unsigned __int8 device,
        unsigned int reg,
        unsigned __int8 data,
        unsigned __int8 write,
        unsigned __int8 chip_addr,
        int chain)
{
  unsigned int cmd_buf[3]; // [sp+Ch] [bp+Ch] BYREF
  unsigned __int8 buf[9]; // [sp+18h] [bp+18h] BYREF
  unsigned int value; // [sp+24h] [bp+24h]
  unsigned int ret; // [sp+28h] [bp+28h]
  unsigned int i; // [sp+2Ch] [bp+2Ch]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  i = chain;
  if ( opt_multi_version )
  {
    qmemcpy(buf, "A\t", 2);
    buf[2] = chip_addr;
    buf[3] = 28;
    buf[4] = 1;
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
    value = ret & 0xFFF0FFFF | (i << 16) | 0x80800000;
    set_BC_write_command(value);
  }
}
