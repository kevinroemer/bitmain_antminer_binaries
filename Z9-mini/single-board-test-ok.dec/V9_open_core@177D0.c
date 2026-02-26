int __fastcall V9_open_core(unsigned __int8 a1)
{
  int result; // r0
  _BYTE s[64]; // [sp+Ch] [bp+Ch] BYREF
  int v4; // [sp+4Ch] [bp+4Ch]
  int v5; // [sp+50h] [bp+50h]
  int v6; // [sp+54h] [bp+54h]
  unsigned int j; // [sp+58h] [bp+58h]
  unsigned int i; // [sp+5Ch] [bp+5Ch]

  i = 0;
  v6 = 0;
  v5 = 0;
  j = 0;
  v4 = 0;
  memset(s, 0, sizeof(s));
  s[0] = -1;
  printf("\n--- %s: Chain : %d\n", "V9_open_core", a1);
  gIsOpenCoreEnd = 0;
  gIsOpeningCore = 1;
  memset(s, 0, sizeof(s));
  BM1385_set_gateblk(a1, 0, 1);
  for ( i = 0; i <= 49; ++i )
  {
    uart_send(a1, s, 64u);
    usleep(dword_145678);
  }

  memset(s, 0, sizeof(s));
  for ( j = 0; j <= 51; ++j )
  {
    s[j] = j;
  }

  s[52] = -1;
  BM1385_set_gateblk(a1, 0, 1);
  for ( i = 0; i <= 59; ++i )
  {
    uart_send(a1, s, 64u);
    usleep(dword_145678);
  }

  result = clear_uart_rx_fifo(a1);
  gIsOpeningCore = 0;
  gIsOpenCoreEnd = 1;
  return result;
}
