void __fastcall set_BC_command_buffer(unsigned int *value)
{
  unsigned int *v1; // r3

  v1 = axi_fpga_addr;
  axi_fpga_addr[49] = *value;
  v1[50] = value[1];
  v1[51] = value[2];
}
