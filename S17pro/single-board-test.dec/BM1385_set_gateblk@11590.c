void __fastcall BM1385_set_gateblk(unsigned __int8 which_chain, unsigned __int8 chip_addr, bool mode)
{
  unsigned __int8 v4; // r2
  unsigned __int8 v5; // r0
  unsigned __int8 gateblk[8]; // [sp+4h] [bp-8h] BYREF

  if ( mode )
  {
    v4 = -122;
  }
  else
  {
    v4 = 6;
  }

  *(_DWORD *)gateblk = v4;
  v5 = CRC5(gateblk, 27u);
  gateblk[3] |= v5 & 0x1F;
  uart_send(which_chain, gateblk, 4u);
  usleep(10000u);
}
