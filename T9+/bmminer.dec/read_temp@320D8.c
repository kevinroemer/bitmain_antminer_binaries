void __fastcall read_temp(
        unsigned __int8 device,
        unsigned int reg,
        unsigned __int8 data,
        unsigned __int8 write,
        unsigned __int8 chip_addr,
        int chain)
{
  int v6; // r6
  unsigned __int8 v7; // r5
  int v8; // r7
  int v9; // r0
  signed int v10; // r4
  unsigned __int8 buf[12]; // [sp+0h] [bp-1Ch] BYREF
  unsigned int cmd_buf[4]; // [sp+Ch] [bp-10h] BYREF

  v6 = data;
  v7 = reg;
  memset(buf, 0, 9);
  memset(cmd_buf, 0, 12);
  if ( opt_multi_version )
  {
    buf[6] = reg;
    buf[7] = data;
    v8 = write | device;
    buf[5] = write | device;
    buf[2] = chip_addr;
    buf[3] = 32;
    buf[4] = 1;
    qmemcpy(buf, "H\t", 2);
    v9 = CRC5(buf, 64u);
    buf[8] = v9;
    cmd_buf[2] = v9 << 24;
    cmd_buf[1] = v6 | 0x1000000 | (v7 << 8) | (v8 << 16);
    cmd_buf[0] = (chip_addr << 8) | 0x48090020;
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
    set_BC_write_command((chain << 16) | 0x80800000 | v10 & 0xFFF0FFFF);
  }
  else
  {
    printf("fil mode do not support temp reading");
  }
}
