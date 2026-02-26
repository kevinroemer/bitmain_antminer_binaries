void __cdecl chain_inactive(unsigned __int8 chain)
{
  char tmp42[2048]; // [sp+24h] [bp+Ch] BYREF
  unsigned int cmd_buf[3]; // [sp+824h] [bp+80Ch] BYREF
  unsigned __int8 buf[5]; // [sp+830h] [bp+818h] BYREF
  unsigned int value; // [sp+838h] [bp+820h]
  unsigned int ret; // [sp+83Ch] [bp+824h]

  buf[0] = 0;
  buf[1] = 0;
  buf[2] = 0;
  buf[3] = 0;
  buf[4] = 5;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( opt_multi_version )
  {
    buf[0] = 83;
    buf[1] = 5;
    buf[2] = 0;
    buf[3] = 0;
    buf[4] = CRC5(buf, 32u);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x, buf[4]=0x%x\n",
        "chain_inactive",
        buf[0],
        buf[1],
        buf[2],
        buf[3],
        buf[4]);
      applog(7, tmp42, 0);
    }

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
    buf[0] = -125;
    buf[1] = 0;
    buf[2] = 0;
    buf[3] = CRC5(buf, 27u);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
        "chain_inactive",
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
