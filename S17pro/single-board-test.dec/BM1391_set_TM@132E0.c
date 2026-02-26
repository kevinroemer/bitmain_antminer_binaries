void __fastcall BM1391_set_TM(unsigned __int8 which_chain, unsigned __int8 asic_addr, unsigned int tm, bool mode)
{
  int v4; // r5
  unsigned int v5; // r2
  unsigned __int8 v6; // r7
  unsigned __int8 v7; // r6
  unsigned __int8 v8; // r4
  int v9; // r0
  unsigned int v10; // r0
  unsigned int v11; // [sp+0h] [bp-1Ch] BYREF
  unsigned int v12; // [sp+4h] [bp-18h]
  char v13; // [sp+8h] [bp-14h]
  unsigned int cmd_buf[4]; // [sp+Ch] [bp-10h] BYREF

  v4 = which_chain;
  v5 = bswap32(tm);
  v13 = 0;
  memset(cmd_buf, 0, 12);
  if ( mode )
  {
    LOBYTE(v11) = 81;
  }
  else
  {
    LOBYTE(v11) = 65;
  }

  BYTE2(v11) = asic_addr;
  v6 = bit_swap_table[BYTE2(v5)];
  v7 = bit_swap_table[BYTE1(v5)];
  v8 = bit_swap_table[(unsigned __int8)v5];
  LOBYTE(v12) = bit_swap_table[HIBYTE(v5)];
  BYTE1(v11) = 9;
  HIBYTE(v12) = v8;
  HIBYTE(v11) = 20;
  BYTE1(v12) = v6;
  BYTE2(v12) = v7;
  v9 = CRC5((unsigned __int8 *)&v11, 64u);
  v13 = v9;
  cmd_buf[2] = v9 << 24;
  cmd_buf[0] = bswap32(v11);
  cmd_buf[1] = bswap32(v12);
  set_BC_command_buffer(cmd_buf);
  v10 = get_BC_write_command();
  set_BC_write_command(v10 & 0xFFF0FFFF | (v4 << 16) | 0x80800000);
  usleep(10000u);
}
