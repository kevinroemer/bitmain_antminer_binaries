void __fastcall single_BM1391P_open_core(unsigned __int8 which_chain)
{
  int v1; // r9
  unsigned int OpenCoreNum1; // r7
  unsigned int OpenCoreNum8; // r5
  unsigned int v4; // r4
  unsigned int axi_fpga; // r0
  int v6; // r6
  unsigned int v7; // r0
  __useconds_t v8; // r0
  bool v9; // zf
  __useconds_t v10; // r0
  __useconds_t v11; // r0
  __useconds_t v12; // r0
  __useconds_t v13; // r0
  __useconds_t v14; // r0
  __useconds_t v15; // r0
  __useconds_t v16; // r0
  unsigned int OpenCoreNum2; // [sp+0h] [bp-54h]
  unsigned int OpenCoreNum3; // [sp+4h] [bp-50h]
  unsigned int OpenCoreNum4; // [sp+8h] [bp-4Ch]
  unsigned int OpenCoreNum5; // [sp+Ch] [bp-48h]
  unsigned int OpenCoreNum6; // [sp+10h] [bp-44h]
  unsigned int OpenCoreNum7; // [sp+14h] [bp-40h]
  unsigned int buf_vil_tw[14]; // [sp+1Ch] [bp-38h] BYREF

  v1 = which_chain;
  memset(buf_vil_tw, 0, 52u);
  OpenCoreNum2 = Conf.OpenCoreNum2;
  OpenCoreNum1 = Conf.OpenCoreNum1;
  OpenCoreNum8 = Conf.OpenCoreNum8;
  v4 = 0;
  OpenCoreNum3 = Conf.OpenCoreNum3;
  OpenCoreNum4 = Conf.OpenCoreNum4;
  OpenCoreNum5 = Conf.OpenCoreNum5;
  OpenCoreNum6 = Conf.OpenCoreNum6;
  OpenCoreNum7 = Conf.OpenCoreNum7;
  printf("\n--- %s: Chain : %d\n", "single_BM1391P_open_core", v1);
  gIsOpenCoreEnd = 0;
  axi_fpga = read_axi_fpga(64u);
  write_axi_fpga(64u, axi_fpga & 0xFFFFFFDF);
  write_axi_fpga(36u, 0);
  v6 = 1 << v1;
  memset(buf_vil_tw, 0, 52u);
  do
  {
    while ( v4 > 31 )
    {
      if ( v4 - 32 <= 31 )
      {
        if ( (OpenCoreNum2 & 1) != 0 )
        {
          BM1391_enable_core_clock(v1, 0, v4, 1u);
          v11 = 5000;
          do
          {
            usleep(v11);
            v9 = (read_axi_fpga(3u) & v6) == 0;
            v11 = 3000;
          }
          while ( v9 );

          buf_vil_tw[0] = (v1 << 16) | 0x1000080;
          set_TW_write_command(buf_vil_tw);
          usleep(Conf.OpenCoreGap);
        }

        OpenCoreNum2 >>= 1;
      }

      else if ( v4 - 64 <= 31 )
      {
        if ( (OpenCoreNum3 & 1) != 0 )
        {
          BM1391_enable_core_clock(v1, 0, v4, 1u);
          v16 = 5000;
          do
          {
            usleep(v16);
            v9 = (read_axi_fpga(3u) & v6) == 0;
            v16 = 3000;
          }
          while ( v9 );

          buf_vil_tw[0] = (v1 << 16) | 0x1000080;
          set_TW_write_command(buf_vil_tw);
          usleep(Conf.OpenCoreGap);
        }

        OpenCoreNum3 >>= 1;
      }

      else if ( v4 - 96 <= 31 )
      {
        if ( (OpenCoreNum4 & 1) != 0 )
        {
          BM1391_enable_core_clock(v1, 0, v4, 1u);
          v15 = 5000;
          do
          {
            usleep(v15);
            v9 = (read_axi_fpga(3u) & v6) == 0;
            v15 = 3000;
          }
          while ( v9 );

          buf_vil_tw[0] = (v1 << 16) | 0x1000080;
          set_TW_write_command(buf_vil_tw);
          usleep(Conf.OpenCoreGap);
        }

        OpenCoreNum4 >>= 1;
      }

      else if ( v4 - 128 <= 31 )
      {
        if ( (OpenCoreNum5 & 1) != 0 )
        {
          BM1391_enable_core_clock(v1, 0, v4, 1u);
          v14 = 5000;
          do
          {
            usleep(v14);
            v9 = (read_axi_fpga(3u) & v6) == 0;
            v14 = 3000;
          }
          while ( v9 );

          buf_vil_tw[0] = (v1 << 16) | 0x1000080;
          set_TW_write_command(buf_vil_tw);
          usleep(Conf.OpenCoreGap);
        }

        OpenCoreNum5 >>= 1;
      }

      else if ( v4 - 160 <= 31 )
      {
        if ( (OpenCoreNum6 & 1) != 0 )
        {
          BM1391_enable_core_clock(v1, 0, v4, 1u);
          v13 = 5000;
          do
          {
            usleep(v13);
            v9 = (read_axi_fpga(3u) & v6) == 0;
            v13 = 3000;
          }
          while ( v9 );

          buf_vil_tw[0] = (v1 << 16) | 0x1000080;
          set_TW_write_command(buf_vil_tw);
          usleep(Conf.OpenCoreGap);
        }

        OpenCoreNum6 >>= 1;
      }

      else if ( v4 - 192 <= 31 )
      {
        if ( (OpenCoreNum7 & 1) != 0 )
        {
          BM1391_enable_core_clock(v1, 0, v4, 1u);
          v12 = 5000;
          do
          {
            usleep(v12);
            v9 = (read_axi_fpga(3u) & v6) == 0;
            v12 = 3000;
          }
          while ( v9 );

          buf_vil_tw[0] = (v1 << 16) | 0x1000080;
          set_TW_write_command(buf_vil_tw);
          usleep(Conf.OpenCoreGap);
        }

        OpenCoreNum7 >>= 1;
      }
      else
      {
        if ( (OpenCoreNum8 & 1) != 0 )
        {
          BM1391_enable_core_clock(v1, 0, v4, 1u);
          v10 = 5000;
          do
          {
            usleep(v10);
            v9 = (read_axi_fpga(3u) & v6) == 0;
            v10 = 3000;
          }
          while ( v9 );

          buf_vil_tw[0] = (v1 << 16) | 0x1000080;
          set_TW_write_command(buf_vil_tw);
          usleep(Conf.OpenCoreGap);
        }

        OpenCoreNum8 >>= 1;
      }

      if ( ++v4 == 256 )
      {
        goto LABEL_x4C0;
      }
    }

    if ( (OpenCoreNum1 & 1) != 0 )
    {
      BM1391_enable_core_clock(v1, 0, v4, 1u);
      v8 = 5000;
      do
      {
        usleep(v8);
        v9 = (read_axi_fpga(3u) & v6) == 0;
        v8 = 3000;
      }
      while ( v9 );

      buf_vil_tw[0] = (v1 << 16) | 0x1000080;
      set_TW_write_command(buf_vil_tw);
      usleep(Conf.OpenCoreGap);
    }

    ++v4;
    OpenCoreNum1 >>= 1;
  }
  while ( v4 != 256 );

LABEL_x4C0:
  v7 = read_axi_fpga(48u);
  write_axi_fpga(48u, v7 | 0x400000);
  gIsOpenCoreEnd = 1;
  printf("\n--- %s end: Chain : %d\n", "single_BM1391P_open_core", v1);
}
