void __fastcall read_BM1385_asic_register(
        unsigned __int8 which_chain,
        unsigned __int8 chip_addr,
        unsigned __int8 reg_addr,
        bool mode)
{
  int v5; // r0
  unsigned __int8 ptr[4]; // [sp+Ch] [bp-4h] BYREF

  ptr[3] = 0;
  ptr[1] = chip_addr;
  ptr[2] = reg_addr;
  ptr[0] = 4;
  if ( mode )
  {
    ptr[0] = -124;
  }

  v5 = CRC5(ptr, 27u);
  ptr[3] = v5;
  printf(
    "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
    "read_BM1385_asic_register",
    ptr[0],
    ptr[1],
    ptr[2],
    v5);
  uart_send(which_chain, ptr, 4u);
}
