void __cdecl enable_core_clock_BM1393(unsigned __int8 core_id, unsigned __int8 mode, unsigned __int8 chain)
{
  unsigned int cmd_buf[3]; // [sp+8h] [bp+8h] BYREF
  unsigned __int8 buf[9]; // [sp+14h] [bp+14h] BYREF
  unsigned int value; // [sp+20h] [bp+20h]
  unsigned int ret; // [sp+24h] [bp+24h]

  *(_DWORD *)buf = 65;
  *(_DWORD *)&buf[4] = 0;
  buf[8] = 0;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  if ( mode )
  {
    buf[0] |= 16u;
  }

  strcpy((char *)&buf[1], "\t");
  strcpy((char *)&buf[3], "<");
  buf[5] = core_id;
  buf[6] = -124;
  buf[7] = -86;
  buf[8] = CRC5(buf, 64u);
  cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
  cmd_buf[1] = _byteswap_ulong(*(unsigned int *)&buf[4]);
  cmd_buf[2] = buf[8] << 24;
  set_BC_command_buffer(cmd_buf);
  ret = get_BC_write_command();
  value = ret & 0xFFF0FFFF | (chain << 16) | 0x80800000;
  set_BC_write_command(value);
  usleep(5000u);
}
