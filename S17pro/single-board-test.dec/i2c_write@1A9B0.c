void __fastcall i2c_write(unsigned int config_data)
{
  while ( (read_axi_fpga(12u) & 2147483648) == 0 )
  {
    usleep(5000u);
  }

  write_axi_fpga(12u, config_data);
}
