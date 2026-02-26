void __fastcall BM1385_set_address(unsigned __int8 which_chain, unsigned __int8 address)
{
  unsigned __int8 ptr[4]; // [sp+4h] [bp-4h] BYREF

  *(_WORD *)&ptr[2] = 0;
  ptr[1] = address;
  ptr[0] = 1;
  ptr[3] = CRC5(ptr, 27u);
  uart_send(which_chain, ptr, 4u);
}
