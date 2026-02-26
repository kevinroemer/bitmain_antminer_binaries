// local variable allocation has failed, the output may be wrong!
void __cdecl enable_core_clock_BM1390(unsigned __int8 core_id, unsigned __int8 mode, unsigned __int8 chain)
{
  unsigned int cmd_buf[3]; // [sp+Ch] [bp+Ch] BYREF
  __int64 buf; // [sp+18h] [bp+18h] OVERLAPPED BYREF
  unsigned int value; // [sp+20h] [bp+20h]
  unsigned int ret; // [sp+24h] [bp+24h]

  BYTE4(buf) = 0;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  LODWORD(buf) = 65;
  if ( mode )
  {
    LOBYTE(buf) = buf | 0x10;
  }

  strcpy((char *)&buf + 1, "\t");
  strcpy((char *)&buf + 3, "<");
  BYTE5(buf) = core_id;
  HIWORD(buf) = -21884;
  LOBYTE(value) = CRC5((unsigned __int8 *)&buf, 64u);
  cmd_buf[0] = _byteswap_ulong(buf);
  cmd_buf[1] = _byteswap_ulong(HIDWORD(buf));
  cmd_buf[2] = (unsigned __int8)value << 24;
  set_BC_command_buffer(cmd_buf);
  ret = get_BC_write_command();
  value = ret & 0xFFF0FFFF | (chain << 16) | 0x80800000;
  set_BC_write_command(value);
  usleep(5000u);
}
