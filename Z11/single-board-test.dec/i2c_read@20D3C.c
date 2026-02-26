int __fastcall i2c_read(int a1)
{
  int axi_fpga; // [sp+408h] [bp+408h]
  int v3; // [sp+40Ch] [bp+40Ch]

  v3 = 0;
  axi_fpga = 255;
  i2c_write(a1 | 0x2000000);
  do
  {
    usleep(5000u);
    axi_fpga = read_axi_fpga(12);
  }
  while ( axi_fpga >= 0 );

  return (unsigned __int8)axi_fpga;
}
