void __fastcall BM1397_set_TM(unsigned __int8 which_chain, unsigned __int8 asic_addr, unsigned int tm, bool mode)
{
  int v4; // r5
  unsigned __int8 v5; // r7
  unsigned __int8 v6; // r6
  unsigned __int8 v7; // r4
  int v8; // r0
  unsigned int v9; // r0
  unsigned int v10; // [sp+0h] [bp-1Ch] BYREF
  unsigned int v11; // [sp+4h] [bp-18h]
  char v12; // [sp+8h] [bp-14h]
  unsigned int cmd_buf[4]; // [sp+Ch] [bp-10h] BYREF

  v4 = which_chain;
  v12 = 0;
  memset(cmd_buf, 0, 12);
  if ( mode )
  {
    LOBYTE(v10) = 81;
  }
  else
  {
    LOBYTE(v10) = 65;
  }

  BYTE2(v10) = asic_addr;
  v5 = bit_swap_table[BYTE2(tm)];
  v6 = bit_swap_table[BYTE1(tm)];
  v7 = bit_swap_table[(unsigned __int8)tm];
  LOBYTE(v11) = bit_swap_table[HIBYTE(tm)];
  BYTE1(v10) = 9;
  HIBYTE(v11) = v7;
  HIBYTE(v10) = 20;
  BYTE1(v11) = v5;
  BYTE2(v11) = v6;
  v8 = CRC5((unsigned __int8 *)&v10, 64u);
  v12 = v8;
  cmd_buf[2] = v8 << 24;
  cmd_buf[0] = bswap32(v10);
  cmd_buf[1] = bswap32(v11);
  set_BC_command_buffer(cmd_buf);
  v9 = get_BC_write_command();
  set_BC_write_command(v9 & 0xFFF0FFFF | (v4 << 16) | 0x80800000);
  usleep(10000u);
}
