void __fastcall BHB07601_pre_open_core(unsigned __int8 which_chain)
{
  int v1; // r5
  unsigned int axi_fpga; // r0
  unsigned int v3; // r9
  unsigned int v4; // r4
  unsigned int v5; // r2
  unsigned int v6; // r3
  unsigned int buf_vil_tw[14]; // [sp+Ch] [bp-38h] BYREF

  v1 = which_chain;
  memset(buf_vil_tw, 0, 52u);
  printf("\n--- %s: Chain : %d\n", "BHB07601_pre_open_core", v1);
  axi_fpga = read_axi_fpga(64u);
  write_axi_fpga(64u, axi_fpga & 0xFFFFFFDF);
  write_axi_fpga(36u, 0);
  memset(buf_vil_tw, 0, 52u);
  if ( Conf.OpenCoreNum2 )
  {
    v3 = 0;
    do
    {
      v4 = v3;
      do
      {
        usleep(1000u);
        v5 = v4;
        v4 += 84;
        BM1397_enable_core_clock(v1, 0, v5, 1u);
      }
      while ( v3 + 336 != v4 );

      usleep(5000u);
      while ( 1 )
      {
        v6 = read_axi_fpga(3u);
        if ( ((1 << v1) & v6) != 0 )
        {
          break;
        }

        printf("%s: chain%d work fifo not ready: 0x%x\n", "BHB07601_pre_open_core", v1, v6);
        usleep(3000u);
      }

      ++v3;
      buf_vil_tw[0] = (v1 << 16) | 0x1000080;
      set_TW_write_command(buf_vil_tw);
      usleep(Conf.OpenCoreGap);
    }
    while ( Conf.OpenCoreNum2 > v3 );
  }
}
