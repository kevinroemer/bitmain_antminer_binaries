int __fastcall get_return_nonce(_DWORD *a1)
{
  int v1; // r3
  int v2; // r3

  v1 = axi_fpga_addr;
  *a1 = *(_DWORD *)(axi_fpga_addr + 16);
  v2 = *(_DWORD *)(v1 + 20);
  a1[1] = v2;
  return v2;
}
