int __fastcall T9_plus_write_pic_iic(int a1, int a2, int a3, char a4, unsigned __int8 a5)
{
  int v9; // r0

  while ( *(int *)(axi_fpga_addr + 48) >= 0 )
  {
    usleep(1000u);
  }

  if ( a1 )
  {
    v9 = 33554432;
  }
  else
  {
    v9 = 0;
  }

  if ( a2 )
  {
    v9 |= (a3 << 8) | 0x1000000;
  }

  return set_iic(v9 | a5 | 0x400000 | ((a4 & 0xF) << 16));
}
