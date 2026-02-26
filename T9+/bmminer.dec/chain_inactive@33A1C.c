void __fastcall chain_inactive(unsigned __int8 chain)
{
  int v1; // r5
  int v2; // r0
  int v3; // r3
  int v4; // r2
  int v5; // r1
  int v6; // r0
  unsigned int v7; // r3
  signed int v8; // r4
  unsigned int v9; // r0
  unsigned __int8 buf[5]; // [sp+1Ch] [bp-818h] BYREF
  unsigned int cmd_buf[3]; // [sp+24h] [bp-810h] BYREF
  char tmp42[2052]; // [sp+30h] [bp-804h] BYREF

  v1 = chain;
  buf[1] = 0;
  buf[2] = 0;
  buf[3] = 0;
  buf[4] = 5;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( opt_multi_version )
  {
    buf[0] = 85;
    buf[1] = 5;
    v6 = CRC5(buf, 32u);
    buf[4] = v6;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x, buf[4]=0x%x\n",
        "chain_inactive",
        85,
        5,
        0,
        0,
        v6);
      applog(7, tmp42, 0);
      v6 = buf[4];
      v7 = _byteswap_ulong(*(unsigned int *)buf);
    }
    else
    {
      v7 = 1426391040;
    }

    cmd_buf[0] = v7;
    cmd_buf[1] = v6 << 24;
    while ( 1 )
    {
      v8 = get_BC_write_command();
      if ( v8 >= 0 )
      {
        break;
      }

      cgsleep_ms(1);
    }

    set_BC_command_buffer(cmd_buf);
    set_BC_write_command((v1 << 16) | 0x80800000 | v8 & 0xFFF0FFFF);
  }
  else
  {
    buf[0] = -123;
    v2 = CRC5(buf, 27u);
    v3 = v2;
    buf[3] = v2;
    v4 = opt_debug;
    if ( opt_debug && (use_syslog || (v4 = opt_log_output) != 0 || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
        "chain_inactive",
        133,
        0,
        0,
        v2);
      applog(7, tmp42, 0);
      v3 = buf[3];
      v4 = buf[2] << 8;
      v5 = (buf[0] << 24) | (buf[1] << 16);
    }
    else
    {
      v5 = -2063597568;
    }

    cmd_buf[0] = v3 | v4 | v5;
    set_BC_command_buffer(cmd_buf);
    v9 = get_BC_write_command();
    set_BC_write_command(v9 & 0xFFF0FFFF | (v1 << 16) | 0x80800000);
  }
}
