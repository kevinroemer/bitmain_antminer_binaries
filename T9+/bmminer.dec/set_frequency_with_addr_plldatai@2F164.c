void __fastcall set_frequency_with_addr_plldatai(
        int pllindex,
        unsigned __int8 mode,
        unsigned __int8 addr,
        unsigned __int8 chain)
{
  int v4; // r7
  int v5; // r8
  unsigned int v6; // r5
  int v7; // r6
  int v8; // r0
  signed int v9; // r4
  unsigned int v10; // r5
  int v11; // r0
  unsigned int v12; // r0
  int v13; // r0
  unsigned int v14; // r0
  unsigned __int8 buf[12]; // [sp+0h] [bp-18h] BYREF
  unsigned int cmd_buf[3]; // [sp+Ch] [bp-Ch] BYREF

  v4 = addr;
  v5 = chain;
  v6 = *(_DWORD *)&_PRETTY_FUNCTION___14401[16 * pllindex + 68];
  if ( opt_multi_version )
  {
    buf[8] = 0;
    memset(cmd_buf, 0, sizeof(cmd_buf));
    if ( mode )
    {
      v7 = 1476984844;
      buf[0] = 88;
    }
    else
    {
      v7 = 1208549388;
      buf[0] = 72;
    }

    buf[7] = v6;
    buf[5] = BYTE2(v6);
    buf[4] = HIBYTE(v6);
    buf[6] = BYTE1(v6);
    buf[2] = addr;
    buf[3] = 12;
    buf[1] = 9;
    v8 = CRC5(buf, 64u);
    buf[8] = v8;
    cmd_buf[0] = v7 | (v4 << 8);
    cmd_buf[2] = v8 << 24;
    cmd_buf[1] = (BYTE2(v6) << 16) | (HIBYTE(v6) << 24) | (unsigned __int8)v6 | (BYTE1(v6) << 8);
    while ( 1 )
    {
      v9 = get_BC_write_command();
      if ( v9 >= 0 )
      {
        break;
      }

      cgsleep_us(500);
    }

    set_BC_command_buffer(cmd_buf);
    set_BC_write_command((v5 << 16) | 0x80800000 | v9 & 0xFFF0FFFF);
    cgsleep_us(10000);
  }
  else
  {
    *(_DWORD *)buf = 7;
    *(_DWORD *)&buf[4] = 0;
    v10 = (chain << 16) | 0x80800000;
    buf[8] = 0;
    memset(cmd_buf, 0, sizeof(cmd_buf));
    v11 = CRC5(buf, 27u);
    buf[3] = v11;
    cmd_buf[0] = v11 | 0x7000000;
    set_BC_command_buffer(cmd_buf);
    v12 = get_BC_write_command();
    set_BC_write_command(v12 & 0xFFF0FFFF | v10);
    cgsleep_us(3000);
    *(_DWORD *)buf = 130;
    *(_DWORD *)&buf[4] = 0;
    buf[8] = 0;
    memset(cmd_buf, 0, sizeof(cmd_buf));
    v13 = CRC5(buf, 27u);
    buf[3] = v13;
    cmd_buf[0] = v13 | 0x82000000;
    set_BC_command_buffer(cmd_buf);
    v14 = get_BC_write_command();
    set_BC_write_command(v14 & 0xFFF0FFFF | v10);
    cgsleep_us(5000);
  }
}
