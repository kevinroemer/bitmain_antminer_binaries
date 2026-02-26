int __fastcall BM1385_set_gateblk(unsigned __int8 a1, int a2, char a3)
{
  char v5; // [sp+18h] [bp+18h] BYREF
  char v6; // [sp+19h] [bp+19h]
  char v7; // [sp+1Ah] [bp+1Ah]
  char v8; // [sp+1Bh] [bp+1Bh]
  char v9; // [sp+1Fh] [bp+1Fh]

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( a3 )
  {
    v5 |= 128u;
  }

  v5 |= 6u;
  v6 = 0;
  v7 = dword_1465BC | 0x80;
  v8 = 0;
  v9 = CRC5(&v5, 27) & 0x1F;
  v8 |= v9;
  uart_send(a1, &v5, 4);
  return usleep(10000u);
}
