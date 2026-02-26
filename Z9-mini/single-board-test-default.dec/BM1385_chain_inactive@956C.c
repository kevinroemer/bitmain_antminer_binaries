int __fastcall BM1385_chain_inactive(unsigned __int8 a1)
{
  _BYTE v3[3]; // [sp+14h] [bp+14h] BYREF
  char v4; // [sp+17h] [bp+17h]

  v4 = 0;
  v3[0] = -123;
  v3[1] = 0;
  v3[2] = 0;
  v4 = CRC5(v3, 27);
  uart_send(a1, v3, 4);
  return usleep(5000u);
}
