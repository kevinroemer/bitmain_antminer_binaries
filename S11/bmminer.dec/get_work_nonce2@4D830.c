int __fastcall get_work_nonce2(_DWORD *a1)
{
  int v1; // r2
  bool v2; // cc

  v1 = axi_fpga_addr;
  *a1 = *(_DWORD *)(axi_fpga_addr + 264);
  v2 = (unsigned int)log_level > 5;
  a1[1] = *(_DWORD *)(v1 + 268);
  if ( v2 )
  {
    get_work_nonce2_part_1(a1);
  }

  return -1;
}
