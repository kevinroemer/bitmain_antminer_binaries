void __cdecl i2c_write(unsigned int config_data)
{
  unsigned int send_counter; // [sp+40Ch] [bp+40Ch]

  send_counter = 0;
  while ( (read_axi_fpga(12u) & 2147483648) == 0 )
  {
    usleep(5000u);
  }

  write_axi_fpga(12u, config_data);
}
