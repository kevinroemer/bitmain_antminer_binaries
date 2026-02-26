void __fastcall BM1391_get_status(
        unsigned __int8 which_chain,
        unsigned __int8 asic_addr,
        unsigned __int8 reg_addr,
        unsigned __int8 mode)
{
  int v4; // r5
  int v5; // r0
  unsigned int v6; // r0
  unsigned __int8 buf[5]; // [sp+4h] [bp-14h] BYREF
  unsigned int cmd_buf[3]; // [sp+Ch] [bp-Ch] BYREF

  v4 = which_chain;
  buf[4] = 0;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( mode )
  {
    buf[0] = 82;
  }
  else
  {
    buf[0] = 66;
  }

  buf[3] = reg_addr;
  buf[1] = 5;
  buf[2] = asic_addr;
  v5 = CRC5(buf, 32u);
  buf[4] = v5;
  cmd_buf[1] = v5 << 24;
  cmd_buf[0] = bswap32(*(unsigned int *)buf);
  set_BC_command_buffer(cmd_buf);
  v6 = get_BC_write_command();
  set_BC_write_command(v6 & 0xFFF0FFFF | (v4 << 16) | 0x80800000);
}
