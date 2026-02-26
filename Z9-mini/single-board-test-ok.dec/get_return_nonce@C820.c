int __fastcall get_return_nonce(int *a1)
{
  int result; // r0

  *a1 = read_axi_fpga(4);
  result = read_axi_fpga(5);
  a1[1] = result;
  return result;
}
