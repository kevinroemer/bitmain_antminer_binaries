int __fastcall get_return_nonce(_DWORD *a1)
{
  int v2; // [sp+Ch] [bp+Ch]

  *a1 = *(_DWORD *)(axi_fpga_addr + 16);
  v2 = *(_DWORD *)(axi_fpga_addr + 20);
  a1[1] = v2;
  return v2;
}
