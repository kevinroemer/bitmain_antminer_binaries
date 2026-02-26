void __fastcall V9_open_core(unsigned __int8 which_chain)
{
  int v1; // r6
  int v2; // r4
  unsigned __int8 *v3; // r3
  int v4; // r4
  unsigned __int8 data[68]; // [sp+0h] [bp-44h] BYREF

  v1 = which_chain;
  memset(data, 0, 64u);
  data[0] = -1;
  printf("\n--- %s: Chain : %d\n", "V9_open_core", v1);
  gIsOpenCoreEnd = 0;
  gIsOpeningCore = 1;
  memset(data, 0, 64u);
  v2 = 50;
  BM1385_set_gateblk(v1, 0, 1);
  do
  {
    uart_send(v1, data, 64u);
    usleep(Conf.OpenCoreGap);
    --v2;
  }
  while ( v2 );

  memset(data, 0, 64u);
  v3 = data;
  do
  {
    *v3 = (_BYTE)v3 - (unsigned __int8)data;
    ++v3;
  }
  while ( v3 != &data[52] );

  v4 = 60;
  data[52] = -1;
  BM1385_set_gateblk(v1, 0, 1);
  do
  {
    uart_send(v1, data, 64u);
    usleep(Conf.OpenCoreGap);
    --v4;
  }
  while ( v4 );

  clear_uart_rx_fifo(v1);
  gIsOpeningCore = 0;
  gIsOpenCoreEnd = 1;
}
