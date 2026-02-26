int __cdecl get_return_nonce(unsigned int *buf)
{
  unsigned int ret; // [sp+Ch] [bp+Ch]

  *buf = axi_fpga_addr[4];
  ret = axi_fpga_addr[5];
  buf[1] = ret;
  return ret;
}
