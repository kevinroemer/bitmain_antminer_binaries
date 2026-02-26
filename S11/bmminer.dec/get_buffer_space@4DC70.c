int get_buffer_space()
{
  return *(_DWORD *)(axi_fpga_addr + 12);
}
