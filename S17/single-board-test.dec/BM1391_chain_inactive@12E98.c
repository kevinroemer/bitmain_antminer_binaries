void __fastcall BM1391_chain_inactive(unsigned __int8 which_chain)
{
  int v1; // r5
  int v2; // r0
  unsigned int v3; // r0
  unsigned __int8 buf[5]; // [sp+4h] [bp-18h] BYREF
  unsigned int cmd_buf[4]; // [sp+Ch] [bp-10h] BYREF

  v1 = which_chain;
  buf[4] = 0;
  memset(cmd_buf, 0, 12);
  printf("\n--- %s\n", "BM1391_chain_inactive");
  buf[0] = 83;
  buf[1] = 5;
  buf[2] = 0;
  buf[3] = 0;
  v2 = CRC5(buf, 32u);
  buf[4] = v2;
  cmd_buf[1] = v2 << 24;
  cmd_buf[0] = bswap32(*(unsigned int *)buf);
  set_BC_command_buffer(cmd_buf);
  v3 = get_BC_write_command();
  set_BC_write_command(v3 & 0xFFF0FFFF | (v1 << 16) | 0x80800000);
  usleep(5000u);
}
