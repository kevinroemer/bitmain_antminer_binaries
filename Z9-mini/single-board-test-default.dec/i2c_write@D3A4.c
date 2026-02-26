int __fastcall i2c_write(int a1)
{
  while ( read_axi_fpga(12) >= 0 )
  {
    usleep(5000u);
  }

  return write_axi_fpga(12, a1);
}
