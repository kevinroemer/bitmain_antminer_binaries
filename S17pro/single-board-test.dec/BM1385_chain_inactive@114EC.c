void __fastcall BM1385_chain_inactive(unsigned __int8 which_chain)
{
  unsigned __int8 buf[4]; // [sp+4h] [bp-8h] BYREF

  *(_DWORD *)buf = 133;
  buf[3] = CRC5(buf, 27u);
  uart_send(which_chain, buf, 4u);
  usleep(5000u);
}
