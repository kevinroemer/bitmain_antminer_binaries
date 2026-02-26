void __fastcall set_baud_with_addr(
        unsigned __int8 bauddiv,
        int mode,
        unsigned __int8 chip_addr,
        int chain,
        int iic,
        int open_core,
        int bottom_or_mid)
{
  int v7; // r6
  int v9; // r4
  int v10; // r0
  int v11; // r3
  int v12; // r7
  int v13; // r4
  int v14; // r0
  signed int v15; // r4
  unsigned int v16; // r0
  unsigned __int8 buf[12]; // [sp+10h] [bp-81Ch] BYREF
  unsigned int cmd_buf[3]; // [sp+1Ch] [bp-810h] BYREF
  char tmp42[2052]; // [sp+28h] [bp-804h] BYREF

  v7 = chip_addr;
  buf[3] = 0;
  buf[4] = 0;
  buf[5] = 0;
  buf[6] = 0;
  buf[7] = 0;
  buf[8] = 0;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( opt_multi_version )
  {
    if ( mode )
    {
      buf[0] = 88;
    }
    else
    {
      buf[0] = 72;
    }

    buf[4] = 64;
    buf[2] = chip_addr;
    buf[1] = 9;
    buf[3] = 28;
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
      v12 = 96;
      v13 = bauddiv & 0x1F | 0x40;
      buf[7] = 96;
      buf[6] = bauddiv & 0x1F | 0x40;
    }
    else
    {
      v13 = bauddiv & 0x1F;
      v12 = 0;
      buf[6] = bauddiv & 0x1F;
    }

    if ( open_core )
    {
      v13 |= 128u;
      buf[6] = v13;
    }

    buf[8] = 0;
    v14 = CRC5(buf, 64u);
    buf[8] = v14;
    cmd_buf[2] = v14 << 24;
    cmd_buf[0] = (buf[0] << 24) | 0x9001C | (v7 << 8);
    cmd_buf[1] = v12 | (buf[5] << 16) | 0x40000000 | (v13 << 8);
    while ( 1 )
    {
      v15 = get_BC_write_command();
      if ( v15 >= 0 )
      {
        break;
      }

      cgsleep_ms(1);
    }

    set_BC_command_buffer(cmd_buf);
    set_BC_write_command((chain << 16) | 0x80800000 | v15 & 0xFFF0FFFF);
  }
  else
  {
    v9 = bauddiv & 0x1F;
    buf[0] = -122;
    buf[2] = bauddiv & 0x1F;
    buf[1] = 16;
    v10 = CRC5(buf, 27u);
    buf[3] = v10;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
        "set_baud_with_addr",
        134,
        16,
        v9,
        v10);
      applog(7, tmp42, 0);
      v9 = buf[2];
      v10 = buf[3];
      v11 = (buf[0] << 24) | (buf[1] << 16);
    }
    else
    {
      v11 = -2045771776;
    }

    cmd_buf[0] = v11 | v10 | (v9 << 8);
    set_BC_command_buffer(cmd_buf);
    v16 = get_BC_write_command();
    set_BC_write_command(v16 & 0xFFF0FFFF | (chain << 16) | 0x80800000);
  }
}
