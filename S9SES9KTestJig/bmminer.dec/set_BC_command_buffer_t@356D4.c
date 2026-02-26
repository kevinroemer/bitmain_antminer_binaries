void __cdecl set_BC_command_buffer_t(unsigned int *value)
{
  unsigned int buf[4]; // [sp+8h] [bp+8h] BYREF

  while ( get_BC_write_command() < 0 )
  {
    usleep(1000u);
  }

  memset(buf, 0, sizeof(buf));
  axi_fpga_addr[49] = *value;
  axi_fpga_addr[50] = value[1];
  axi_fpga_addr[51] = value[2];
  get_BC_command_buffer(buf);
}
