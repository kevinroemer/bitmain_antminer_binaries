int __fastcall i2c_write(int a1)
{
  int v3; // [sp+40Ch] [bp+40Ch]

  v3 = 0;
  while ( read_axi_fpga(12) >= 0 )
  {
    usleep(5000u);
  }

  return write_axi_fpga(12, a1);
}
