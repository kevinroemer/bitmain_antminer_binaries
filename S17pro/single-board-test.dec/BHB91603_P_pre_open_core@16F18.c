void __fastcall BHB91603_P_pre_open_core(unsigned __int8 which_chain)
{
  int v1; // r4
  unsigned int v2; // r8
  unsigned int axi_fpga; // r0
  unsigned int v4; // r3
  unsigned int v5; // r0
  unsigned int buf_vil_tw[14]; // [sp+Ch] [bp-38h] BYREF

  v1 = which_chain;
  memset(buf_vil_tw, 0, 52u);
  printf("\n--- %s: Chain : %d\n", "BHB91603_P_pre_open_core", v1);
  v2 = 0;
  gIsOpenCoreEnd = 0;
  gIsOpeningCore = 1;
  axi_fpga = read_axi_fpga(64u);
  write_axi_fpga(64u, axi_fpga & 0xFFFFFFDF);
  write_axi_fpga(36u, 0);
  memset(buf_vil_tw, 0, 52u);
  if ( Conf.OpenCoreNum2 )
  {
    do
    {
      BM1391_enable_core_clock(v1, 0, v2, 1u);
      usleep(5000u);
      while ( 1 )
      {
        v4 = read_axi_fpga(3u);
        if ( (v4 & (1 << v1)) != 0 )
        {
          break;
        }

        printf("%s: chain%d work fifo not ready: 0x%x\n", "BHB91603_P_pre_open_core", v1, v4);
        usleep(3000u);
      }

      buf_vil_tw[0] = (v1 << 16) | 0x1000080;
      set_TW_write_command(buf_vil_tw);
      ++v2;
      usleep(Conf.OpenCoreGap);
    }
    while ( Conf.OpenCoreNum2 > v2 );
  }

  v5 = read_axi_fpga(48u);
  write_axi_fpga(48u, v5 | 0x400000);
  gIsOpeningCore = 0;
  gIsOpenCoreEnd = 1;
}
