void __fastcall set_block_header_version(uint32_t value, uint32_t num, uint32_t mask)
{
  int v4; // r4
  unsigned int v5; // r3
  _BYTE *v6; // r5
  _BOOL4 v7; // r0
  _BYTE vars0[24]; // [sp+8h] [bp+0h] BYREF

  v4 = 0;
  v5 = 0;
  do
  {
    v6 = &vars0[v4];
    if ( ((1 << v5) & mask) != 0 )
    {
      ++v4;
      *(v6 - 8) = v5;
    }

    ++v5;
    v7 = v4 <= 7;
    if ( v5 > 31 )
    {
      v7 = 0;
    }
  }
  while ( v7 );

  if ( num == 4 )
  {
    fpga_write(46u, value);
    fpga_write(58u, value | 1);
    fpga_write(59u, value | 1);
    fpga_write(60u, value | 1);
  }

  else if ( num == 8 )
  {
    fpga_write(46u, value);
    fpga_write(58u, value | 1);
    fpga_write(59u, value | 1);
    fpga_write(60u, value | 1);
    fpga_write(61u, value | 1);
    fpga_write(62u, value | 1);
    fpga_write(63u, value | 1);
    fpga_write(64u, value | 1);
  }
  else
  {
    fpga_write(46u, value);
  }
}
