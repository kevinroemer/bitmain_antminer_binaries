void __cdecl set_core_number_BM1390(unsigned __int8 which_chain, unsigned __int8 chip_addr)
{
  unsigned int cmd_buf[3]; // [sp+8h] [bp+8h] BYREF
  unsigned __int8 buf[9]; // [sp+14h] [bp+14h] BYREF
  unsigned int value; // [sp+20h] [bp+20h]

  buf[8] = 0;
  strcpy((char *)buf, "A\t");
  buf[3] = 0;
  buf[4] = 19;
  buf[5] = -109;
  buf[6] = -48;
  buf[7] = chip_addr;
  buf[8] = CRC5(buf, 64u);
  cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
  cmd_buf[1] = _byteswap_ulong(*(unsigned int *)&buf[4]);
  cmd_buf[2] = buf[8] << 24;
  set_BC_command_buffer(cmd_buf);
  value = get_BC_write_command() & 0xFFF0FFFF | (which_chain << 16) | 0x80800000;
  set_BC_write_command(value);
}
