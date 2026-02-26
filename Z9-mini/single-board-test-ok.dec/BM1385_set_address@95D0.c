int __fastcall BM1385_set_address(unsigned __int8 a1, char a2)
{
  _BYTE v4[3]; // [sp+14h] [bp+14h] BYREF
  char v5; // [sp+17h] [bp+17h]

  v5 = 0;
  v4[0] = 1;
  v4[1] = a2;
  v4[2] = 0;
  v5 = CRC5(v4, 27);
  return uart_send(a1, v4, 4);
}
