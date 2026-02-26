int __fastcall fpga_mem_mmap(int a1, _DWORD *a2, int a3)
{
  int v3; // r12
  int result; // r0

  v3 = a2[9];
  a2[10] |= 67387392u;
  v3 &= 4294967235u;
  a2[9] = v3;
  result = remap_pfn_range(a2, *a2, fpga_mem_offset_addr >> 12, a2[1] - *a2, v3, a2, a3);
  if ( result )
  {
    printk("fpga_mem_mmap error!\n");
    return -9;
  }

  return result;
}
