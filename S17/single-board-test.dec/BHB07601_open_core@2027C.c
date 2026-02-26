void __fastcall BHB07601_open_core(unsigned __int8 which_chain)
{
  int v1; // r5
  unsigned int v2; // r9
  unsigned int axi_fpga; // r0
  unsigned int v4; // r4
  unsigned int v5; // r2
  unsigned int v6; // r0
  unsigned int buf_vil_tw[14]; // [sp+14h] [bp-38h] BYREF

  v1 = which_chain;
  memset(buf_vil_tw, 0, 52u);
  printf("\n--- %s: Chain : %d\n", "BHB07601_open_core", v1);
  gIsOpenCoreEnd = 0;
  gIsOpeningCore = 1;
  v2 = 0;
  axi_fpga = read_axi_fpga(64u);
  write_axi_fpga(64u, axi_fpga & 0xFFFFFFDF);
  write_axi_fpga(36u, 0);
  memset(buf_vil_tw, 0, 52u);
  do
  {
    v4 = v2;
    do
    {
      usleep(1000u);
      v5 = v4;
      v4 += 84;
      BM1397_enable_core_clock(v1, 0, v5, 1u);
    }
    while ( v4 != v2 + 336 );

    usleep(5000u);
    while ( ((1 << v1) & read_axi_fpga(3u)) == 0 )
    {
      printf("%s: chain%d work fifo not ready: 0x%x\n", "BHB07601_open_core", v1);
      usleep(3000u);
    }

    ++v2;
    buf_vil_tw[0] = (v1 << 16) | 0x1000080;
    set_TW_write_command(buf_vil_tw);
    usleep(Conf.OpenCoreGap);
  }
  while ( v2 != 84 );

  v6 = read_axi_fpga(48u);
  write_axi_fpga(48u, v6 | 0x400000);
  gIsOpeningCore = 0;
  gIsOpenCoreEnd = 1;
}
