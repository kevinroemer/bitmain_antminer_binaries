void __fastcall get_return_nonce(unsigned int *buf)
{
  unsigned int *v1; // r3

  v1 = axi_fpga_addr;
  *buf = axi_fpga_addr[4];
  buf[1] = v1[5];
}
