void __fastcall BM1397_set_config(
        unsigned __int8 which_chain,
        unsigned __int8 asic_addr,
        unsigned __int8 reg_addr,
        unsigned int reg_data,
        bool mode)
{
  int v5; // r5
  int v6; // r0
  unsigned int v7; // r0
  unsigned int v8; // [sp+0h] [bp-1Ch] BYREF
  unsigned int v9; // [sp+4h] [bp-18h]
  char v10; // [sp+8h] [bp-14h]
  unsigned int cmd_buf[4]; // [sp+Ch] [bp-10h] BYREF

  v5 = which_chain;
  v10 = 0;
  memset(cmd_buf, 0, 12);
  if ( mode )
  {
    LOBYTE(v8) = 81;
  }
  else
  {
    LOBYTE(v8) = 65;
  }

  BYTE2(v8) = asic_addr;
  HIBYTE(v8) = reg_addr;
  BYTE2(v9) = BYTE1(reg_data);
  HIBYTE(v9) = reg_data;
  BYTE1(v8) = 9;
  LOBYTE(v9) = HIBYTE(reg_data);
  BYTE1(v9) = BYTE2(reg_data);
  v6 = CRC5((unsigned __int8 *)&v8, 64u);
  v10 = v6;
  cmd_buf[2] = v6 << 24;
  cmd_buf[0] = bswap32(v8);
  cmd_buf[1] = bswap32(v9);
  set_BC_command_buffer(cmd_buf);
  v7 = get_BC_write_command();
  set_BC_write_command(v7 & 0xFFF0FFFF | (v5 << 16) | 0x80800000);
  usleep(10000u);
}
