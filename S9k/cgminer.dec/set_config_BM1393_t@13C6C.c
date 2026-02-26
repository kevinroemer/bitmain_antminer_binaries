void __cdecl set_config_BM1393_t(
        unsigned __int8 which_chain,
        unsigned __int8 chip_addr,
        unsigned __int8 mode,
        unsigned __int8 reg,
        unsigned int reg_data)
{
  unsigned int cmd_buf[8]; // [sp+Ch] [bp+Ch] BYREF
  unsigned __int8 buf[9]; // [sp+2Ch] [bp+2Ch] BYREF
  unsigned int value; // [sp+38h] [bp+38h]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( mode )
  {
    buf[0] = 81;
  }
  else
  {
    buf[0] = 65;
  }

  buf[1] = 9;
  buf[2] = chip_addr;
  buf[3] = reg;
  buf[4] = HIBYTE(reg_data);
  buf[5] = BYTE2(reg_data);
  buf[6] = BYTE1(reg_data);
  buf[7] = reg_data;
  if ( reg == 20 )
  {
    cmd_buf[7] = bit_swap_table[reg];
  }

  buf[8] = CRC5(buf, 64u);
  cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
  cmd_buf[1] = _byteswap_ulong(*(unsigned int *)&buf[4]);
  cmd_buf[2] = buf[8] << 24;
  set_BC_command_buffer_t(cmd_buf);
  value = get_BC_write_command() & 0xFFF0FFFF | (which_chain << 16) | 0x80800000;
  set_BC_write_command_t(value);
}
