void __fastcall BM1397_set_address(unsigned __int8 which_chain, unsigned __int8 address)
{
  int v2; // r4
  int v3; // r0
  unsigned int v4; // r0
  unsigned __int8 ptr[4]; // [sp+4h] [bp-18h] BYREF
  char v6; // [sp+8h] [bp-14h]
  unsigned int cmd_buf[4]; // [sp+Ch] [bp-10h] BYREF

  v2 = which_chain;
  ptr[3] = 0;
  ptr[2] = address;
  memset(cmd_buf, 0, 12);
  v6 = 0;
  ptr[1] = 5;
  ptr[0] = 64;
  v3 = CRC5(ptr, 32u);
  v6 = v3;
  cmd_buf[1] = v3 << 24;
  cmd_buf[0] = bswap32(*(unsigned int *)ptr);
  set_BC_command_buffer(cmd_buf);
  v4 = get_BC_write_command();
  set_BC_write_command(v4 & 0xFFF0FFFF | (v2 << 16) | 0x80800000);
}
