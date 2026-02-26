void __cdecl set_divider(unsigned int div, unsigned int chain, unsigned int mode, unsigned __int8 addr)
{
  unsigned __int8 diva; // [sp+Ch] [bp+Ch]
  unsigned int cmd_buf[3]; // [sp+10h] [bp+10h] BYREF
  unsigned __int8 buf[9]; // [sp+1Ch] [bp+1Ch] BYREF
  unsigned int value; // [sp+28h] [bp+28h]

  diva = div;
  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  gBM1393_PLL0_DIVIDER_reg = gBM1393_PLL0_DIVIDER_reg & 0xFFFFFF00 | diva;
  if ( mode )
  {
    buf[0] = 81;
  }
  else
  {
    buf[0] = 65;
  }

  buf[1] = 9;
  buf[2] = addr;
  buf[3] = 112;
  buf[4] = HIBYTE(gBM1393_PLL0_DIVIDER_reg);
  buf[5] = BYTE2(gBM1393_PLL0_DIVIDER_reg);
  buf[6] = BYTE1(gBM1393_PLL0_DIVIDER_reg);
  buf[7] = gBM1393_PLL0_DIVIDER_reg;
  buf[8] = CRC5(buf, 64u) & 0x1F;
  cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
  cmd_buf[1] = _byteswap_ulong(*(unsigned int *)&buf[4]);
  cmd_buf[2] = buf[8] << 24;
  set_BC_command_buffer(cmd_buf);
  value = get_BC_write_command() & 0xFFF0FFFF | (chain << 16) | 0x80800000;
  set_BC_write_command(value);
}
