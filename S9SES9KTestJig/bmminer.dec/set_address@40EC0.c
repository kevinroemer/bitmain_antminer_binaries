void __cdecl set_address(unsigned __int8 chain, unsigned __int8 mode, unsigned __int8 address)
{
  char tmp42[2048]; // [sp+18h] [bp+8h] BYREF
  unsigned int cmd_buf[3]; // [sp+818h] [bp+808h] BYREF
  unsigned __int8 buf[9]; // [sp+824h] [bp+814h] BYREF
  unsigned int value; // [sp+830h] [bp+820h]
  unsigned int ret; // [sp+834h] [bp+824h]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( opt_multi_version )
  {
    buf[0] = 64;
    buf[1] = 5;
    buf[2] = address;
    buf[3] = 0;
    buf[4] = CRC5(buf, 32u);
    cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
    cmd_buf[1] = buf[4] << 24;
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
  else
  {
    buf[0] = 0;
    buf[1] = address;
    buf[2] = 0;
    if ( mode )
    {
      buf[0] |= 128u;
    }

    buf[3] = CRC5(buf, 27u);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
        "set_address",
        buf[0],
        buf[1],
        buf[2],
        buf[3]);
      applog(7, tmp42, 0);
    }

    cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
    set_BC_command_buffer(cmd_buf);
    value = get_BC_write_command() & 0xFFF0FFFF | (chain << 16) | 0x80800000;
    set_BC_write_command(value);
  }
}
