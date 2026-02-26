void __cdecl set_baud_with_addr(
        unsigned __int8 bauddiv,
        int mode,
        unsigned __int8 chip_addr,
        int chain,
        int iic,
        int open_core,
        int bottom_or_mid)
{
  char tmp42[2048]; // [sp+24h] [bp+14h] BYREF
  unsigned int cmd_buf[3]; // [sp+824h] [bp+814h] BYREF
  unsigned __int8 buf[9]; // [sp+830h] [bp+820h] BYREF
  unsigned int value; // [sp+83Ch] [bp+82Ch]
  unsigned int ret; // [sp+840h] [bp+830h]
  unsigned int i; // [sp+844h] [bp+834h]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  i = chain;
  if ( opt_multi_version )
  {
    buf[0] = 65;
    if ( mode )
    {
      buf[0] = 81;
    }

    buf[1] = 9;
    buf[2] = chip_addr;
    buf[3] = 24;
    buf[4] = 64;
    if ( bottom_or_mid )
    {
      buf[5] = 32;
    }
    else
    {
      buf[5] = 33;
    }

    if ( iic )
    {
      buf[6] = bauddiv & 0x1F | 0x40;
      buf[7] = 96;
    }
    else
    {
      buf[6] = bauddiv & 0x1F;
      buf[7] = 0;
    }

    if ( open_core )
    {
      buf[6] |= 128u;
    }

    buf[8] = 0;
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
  else
  {
    buf[1] = 16;
    buf[2] = bauddiv & 0x1F;
    buf[0] = -122;
    buf[3] = CRC5(buf, 27u);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
        "set_baud_with_addr",
        buf[0],
        buf[1],
        buf[2],
        buf[3]);
      applog(7, tmp42, 0);
    }

    cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
    set_BC_command_buffer(cmd_buf);
    value = get_BC_write_command() & 0xFFF0FFFF | (i << 16) | 0x80800000;
    set_BC_write_command(value);
  }
}
