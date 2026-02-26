int __fastcall set_BC_command_buffer(int *a1)
{
  write_axi_fpga(49, *a1);
  write_axi_fpga(50, a1[1]);
  return write_axi_fpga(51, a1[2]);
}
