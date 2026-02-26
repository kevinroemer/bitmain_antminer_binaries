void __fastcall single_BM1397_open_core(unsigned __int8 which_chain)
{
  int v1; // r8
  unsigned int v2; // r6
  unsigned int axi_fpga; // r0
  unsigned int v4; // r4
  unsigned int v5; // r2
  __useconds_t v6; // r0
  bool v7; // zf
  unsigned int v8; // r0
  unsigned int buf_vil_tw[14]; // [sp+4h] [bp-38h] BYREF

  v1 = which_chain;
  memset(buf_vil_tw, 0, 52u);
  printf("\n--- %s: Chain : %d\n", "single_BM1397_open_core", v1);
  gIsOpenCoreEnd = 0;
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

    v6 = 5000;
    do
    {
      usleep(v6);
      v7 = ((1 << v1) & read_axi_fpga(3u)) == 0;
      v6 = 3000;
    }
    while ( v7 );

    buf_vil_tw[0] = (v1 << 16) | 0x1000080;
    ++v2;
    set_TW_write_command(buf_vil_tw);
    usleep(Conf.OpenCoreGap);
  }
  while ( v2 != 84 );

  v8 = read_axi_fpga(48u);
  write_axi_fpga(48u, v8 | 0x400000);
  gIsOpenCoreEnd = 1;
  printf("\n--- %s end: Chain : %d\n", "single_BM1397_open_core", v1);
}
