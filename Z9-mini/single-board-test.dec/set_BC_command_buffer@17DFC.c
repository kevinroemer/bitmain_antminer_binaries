void __cdecl set_BC_command_buffer(unsigned int *value)
{
  write_axi_fpga(49u, *value);
  write_axi_fpga(50u, value[1]);
  write_axi_fpga(51u, value[2]);
}
