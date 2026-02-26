int get_nonce_number_in_fifo()
{
  return *(_DWORD *)(axi_fpga_addr + 24);
}
