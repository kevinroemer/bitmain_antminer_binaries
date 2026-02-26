int __fastcall get_BM1725_asic_register(unsigned __int8 a1, char a2, char a3, char a4)
{
  _BYTE v6[4]; // [sp+8h] [bp+8h] BYREF
  char v7; // [sp+Ch] [bp+Ch]

  v7 = 0;
  v6[0] = 66;
  v6[1] = 5;
  v6[2] = a2;
  v6[3] = a3;
  if ( a4 )
  {
    v6[0] |= 16u;
  }

  v7 = CRC5(v6, 32);
  return dcr_uart_send(a1, v6, 5);
}
