unsigned __int8 __fastcall i2c_read(unsigned int config_data)
{
  signed int axi_fpga; // r0

  i2c_write(config_data | 0x2000000);
  do
  {
    usleep(5000u);
    axi_fpga = read_axi_fpga(12u);
  }
  while ( axi_fpga >= 0 );

  return axi_fpga;
}
