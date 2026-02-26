void __fastcall BM1385_set_baud(
        unsigned __int8 which_chain,
        unsigned __int8 chip_addr,
        unsigned __int8 baud,
        bool mode)
{
  unsigned __int8 v5; // r2
  unsigned __int8 v6; // r3
  unsigned __int8 ptr[4]; // [sp+4h] [bp-4h] BYREF

  v5 = baud & 0x1F;
  *(_DWORD *)ptr = 0;
  if ( mode )
  {
    v6 = -122;
  }
  else
  {
    v6 = 6;
  }

  ptr[1] = chip_addr;
  ptr[2] = v5;
  ptr[0] = v6;
  ptr[3] = CRC5(ptr, 27u);
  uart_send(which_chain, ptr, 4u);
}
