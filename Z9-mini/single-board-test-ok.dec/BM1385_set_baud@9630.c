int __fastcall BM1385_set_baud(unsigned __int8 a1, char a2, char a3, char a4)
{
  char v6; // [sp+14h] [bp+14h] BYREF
  char v7; // [sp+15h] [bp+15h]
  char v8; // [sp+16h] [bp+16h]
  char v9; // [sp+17h] [bp+17h]

  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( a4 )
  {
    v6 |= 128u;
  }

  v6 |= 6u;
  v7 = a2;
  v8 = a3 & 0x1F;
  v9 = CRC5(&v6, 27);
  return uart_send(a1, &v6, 4);
}
