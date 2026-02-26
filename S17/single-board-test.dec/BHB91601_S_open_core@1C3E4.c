void __fastcall BHB91601_S_open_core(unsigned __int8 which_chain)
{
  int v1; // r5
  unsigned int axi_fpga; // r0
  int v3; // r9
  int i; // r10
  unsigned __int8 v5; // r2
  unsigned int v6; // r0
  unsigned int buf_vil_tw[14]; // [sp+Ch] [bp-38h] BYREF

  v1 = which_chain;
  memset(buf_vil_tw, 0, 52u);
  printf("\n--- %s: Chain : %d\n", "BHB91601_S_open_core", v1);
  gIsOpenCoreEnd = 0;
  gIsOpeningCore = 1;
  axi_fpga = read_axi_fpga(64u);
  v3 = 0;
  write_axi_fpga(64u, axi_fpga & 0xFFFFFFDF);
  write_axi_fpga(36u, 0);
  memset(buf_vil_tw, 0, 52u);
  do
  {
    for ( i = 0; i != 4; ++i )
    {
      usleep(1000u);
      v5 = v3 + ((_BYTE)i << 6);
      BM1391_enable_core_clock(v1, 0, v5, 1u);
    }

    usleep(5000u);
    while ( (read_axi_fpga(3u) & (1 << v1)) == 0 )
    {
      printf("%s: chain%d work fifo not ready: 0x%x\n", "BHB91601_S_open_core", v1);
      usleep(3000u);
    }

    buf_vil_tw[0] = (v1 << 16) | 0x1000080;
    ++v3;
    set_TW_write_command(buf_vil_tw);
    usleep(Conf.OpenCoreGap);
  }
  while ( v3 != 64 );

  v6 = read_axi_fpga(48u);
  write_axi_fpga(48u, v6 | 0x400000);
  gIsOpeningCore = 0;
  gIsOpenCoreEnd = 1;
}
