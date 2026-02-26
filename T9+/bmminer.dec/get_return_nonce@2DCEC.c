int __fastcall get_return_nonce(unsigned int *buf)
{
  unsigned int *v1; // r3
  int v2; // r3

  v1 = axi_fpga_addr;
  *buf = axi_fpga_addr[4];
  v2 = v1[5];
  buf[1] = v2;
  return v2;
}
