void __fastcall single_BM1385_open_core(unsigned __int8 which_chain)
{
  int v1; // r7
  unsigned int OpenCoreNum1; // r8
  unsigned int OpenCoreNum2; // r9
  int v4; // r5
  unsigned int v5; // r4
  bool v6; // zf
  unsigned __int8 data[68]; // [sp+0h] [bp-44h] BYREF

  v1 = which_chain;
  memset(data, 0, 64u);
  data[0] = -1;
  OpenCoreNum1 = Conf.OpenCoreNum1;
  OpenCoreNum2 = Conf.OpenCoreNum2;
  v4 = 50;
  printf("\n--- %s: Chain : %d\n", "single_BM1385_open_core", v1);
  gIsOpenCoreEnd = 0;
  memset(data, 0, 64u);
  BM1385_set_gateblk(v1, 0, 1);
  do
  {
    uart_send(v1, data, 64u);
    usleep(Conf.OpenCoreGap);
    --v4;
  }
  while ( v4 );

  v5 = 0;
  memset(data, 0, 64u);
  BM1385_set_gateblk(v1, 0, 1);
  do
  {
    if ( v5 <= 31 )
    {
      v6 = (OpenCoreNum1 & 1) == 0;
      OpenCoreNum1 >>= 1;
      if ( v6 )
      {
        goto LABEL_x938;
      }

LABEL_x934:
      data[52] = -1;
      goto LABEL_x938;
    }

    v6 = (OpenCoreNum2 & 1) == 0;
    OpenCoreNum2 >>= 1;
    if ( !v6 )
    {
      goto LABEL_x934;
    }

LABEL_x938:
    ++v5;
    uart_send(v1, data, 64u);
    usleep(Conf.OpenCoreGap);
  }
  while ( v5 != 50 );

  gIsOpenCoreEnd = 1;
}
