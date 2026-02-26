int get_block_header_version3_ab()
{
  int v0; // r4
  FILE *v2; // r0
  FILE *v3; // r5

  v0 = *(_DWORD *)(axi_fpga_addr + 364);
  if ( (unsigned int)log_level <= 5 )
  {
    return *(_DWORD *)(axi_fpga_addr + 364);
  }

  v2 = fopen(log_file, "a+");
  v3 = v2;
  if ( v2 )
  {
    fprintf(v2, "%s:%d:%s: BLOCK_VERSION_3 is 0x%x\n", "znyq7010.c", 619, "get_block_header_version3_ab", v0);
  }

  fclose(v3);
  return v0;
}
