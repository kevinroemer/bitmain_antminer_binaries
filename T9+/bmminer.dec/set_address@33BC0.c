void __fastcall set_address(unsigned __int8 chain, unsigned __int8 mode, unsigned __int8 address)
{
  int v3; // r6
  int v4; // r5
  int v5; // r0
  int v6; // r3
  int v7; // r2
  unsigned int v8; // r0
  int v9; // r0
  signed int v10; // r4
  unsigned __int8 buf[12]; // [sp+10h] [bp-81Ch] BYREF
  unsigned int cmd_buf[3]; // [sp+1Ch] [bp-810h] BYREF
  char tmp42[2052]; // [sp+28h] [bp-804h] BYREF

  v3 = chain;
  v4 = address;
  memset(buf, 0, 9);
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( opt_multi_version )
  {
    buf[2] = address;
    buf[1] = 5;
    buf[0] = 65;
    v9 = CRC5(buf, 32u);
    buf[4] = v9;
    cmd_buf[1] = v9 << 24;
    cmd_buf[0] = (v4 << 8) | 0x41050000;
    while ( 1 )
    {
      v10 = get_BC_write_command();
      if ( v10 >= 0 )
      {
        break;
      }

      cgsleep_ms(1);
    }

    set_BC_command_buffer(cmd_buf);
    set_BC_write_command((v3 << 16) | 0x80800000 | v10 & 0xFFF0FFFF);
  }
  else
  {
    buf[1] = address;
    buf[0] = 1;
    if ( mode )
    {
      buf[0] = -127;
    }

    v5 = CRC5(buf, 27u);
    v6 = v5;
    buf[3] = v5;
    v7 = opt_debug;
    if ( opt_debug && (use_syslog || (v7 = opt_log_output) != 0 || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
        "set_address",
        buf[0],
        v4,
        0,
        v5);
      applog(7, tmp42, 0);
      v4 = buf[1];
      v6 = buf[3];
      v7 = buf[2] << 8;
    }

    cmd_buf[0] = v6 | v7 | (buf[0] << 24) | (v4 << 16);
    set_BC_command_buffer(cmd_buf);
    v8 = get_BC_write_command();
    set_BC_write_command(v8 & 0xFFF0FFFF | (v3 << 16) | 0x80800000);
  }
}
