int __cdecl get_return_nonce(unsigned int *buf)
{
  int v1; // r2

  *buf = axi_fpga_addr[4];
  v1 = axi_fpga_addr[5];
  buf[1] = v1;
  return v1;
}
