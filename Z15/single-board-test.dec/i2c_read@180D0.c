unsigned __int8 __cdecl i2c_read(unsigned int config_data)
{
  unsigned int ret_data; // [sp+408h] [bp+408h]
  unsigned int send_counter; // [sp+40Ch] [bp+40Ch]

  send_counter = 0;
  ret_data = 255;
  i2c_write(config_data | 0x2000000);
  do
  {
    usleep(5000u);
    ret_data = read_axi_fpga(12u);
  }
  while ( (ret_data & 2147483648) == 0 );

  return ret_data;
}
