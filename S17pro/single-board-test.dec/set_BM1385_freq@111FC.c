void __fastcall set_BM1385_freq(unsigned __int8 which_chain, unsigned __int8 chip_addr, unsigned int freq, bool mode)
{
  _BOOL4 v7; // r7
  unsigned __int8 v8; // r0
  unsigned __int8 v9; // r7
  unsigned __int8 v10; // r0
  uint16_t reg_data_pll2; // [sp+6h] [bp-1Ah] BYREF
  unsigned __int8 buf[4]; // [sp+8h] [bp-18h] BYREF
  unsigned int reg_data_pll; // [sp+Ch] [bp-14h] BYREF
  unsigned int reg_data_vil; // [sp+10h] [bp-10h] BYREF
  unsigned int cmd_buf[3]; // [sp+14h] [bp-Ch] BYREF

  v7 = mode;
  *(_DWORD *)buf = 0;
  reg_data_pll = 0;
  reg_data_vil = 0;
  reg_data_pll2 = 0;
  printf("\n--- %s\n", "set_BM1385_freq");
  get_BM1385_plldata(freq, &reg_data_pll, &reg_data_pll2, &reg_data_vil);
  buf[0] = 7;
  buf[3] = reg_data_pll;
  buf[1] = BYTE2(reg_data_pll);
  buf[2] = BYTE1(reg_data_pll);
  v8 = CRC5(buf, 27u);
  buf[3] |= v8;
  uart_send(which_chain, buf, 4u);
  usleep(3000u);
  if ( v7 )
  {
    v9 = -126;
  }
  else
  {
    v9 = 2;
  }

  buf[3] = reg_data_pll2;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  buf[1] = chip_addr;
  buf[2] = HIBYTE(reg_data_pll2);
  buf[0] = v9;
  v10 = CRC5(buf, 27u);
  buf[3] |= v10;
  uart_send(which_chain, buf, 4u);
  usleep(5000u);
}
