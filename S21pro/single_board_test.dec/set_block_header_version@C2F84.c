void __fastcall set_block_header_version(uint32_t value, uint32_t num, uint32_t mask)
{
  int v4; // r4
  unsigned int v5; // r3
  bool v6; // zf
  _BOOL4 v7; // r0
  uint32_t v8; // r6
  uint32_t v9; // r8
  uint32_t v10; // r5
  int v11; // r4
  uint32_t v12; // r4
  int v13; // r5
  unsigned __int8 index[8]; // [sp+0h] [bp-8h] BYREF

  v4 = 0;
  v5 = 0;
  memset(index, 0, sizeof(index));
  do
  {
    v6 = ((1 << v5) & mask) == 0;
    if ( ((1 << v5) & mask) != 0 )
    {
      index[v4] = v5;
    }

    ++v5;
    if ( !v6 )
    {
      ++v4;
    }

    v7 = v5 <= 31;
    if ( v4 > 7 )
    {
      v7 = 0;
    }
  }
  while ( v7 );

  if ( num == 4 )
  {
    fpga_write(46u, value);
    v12 = (1 << index[0]) | value;
    fpga_write(58u, v12);
    v13 = 1 << index[1];
    fpga_write(59u, value | (1 << index[1]));
    fpga_write(60u, v12 | v13);
  }

  else if ( num == 8 )
  {
    fpga_write(46u, value);
    v8 = (1 << index[0]) | value;
    fpga_write(58u, v8);
    v9 = value | (1 << index[1]);
    v10 = (1 << index[1]) | v8;
    fpga_write(59u, v9);
    v11 = 1 << index[2];
    fpga_write(60u, value | (1 << index[2]));
    fpga_write(61u, v10);
    fpga_write(62u, v8 | v11);
    fpga_write(63u, v9 | v11);
    fpga_write(64u, v11 | v10);
  }
  else
  {
    fpga_write(46u, value);
  }
}
