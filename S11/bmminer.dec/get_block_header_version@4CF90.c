int get_block_header_version()
{
  int v0; // r4
  FILE *v2; // r0
  FILE *v3; // r5

  v0 = *(_DWORD *)(axi_fpga_addr + 304);
  if ( (unsigned int)log_level <= 5 )
  {
    return *(_DWORD *)(axi_fpga_addr + 304);
  }

  v2 = fopen(log_file, "a+");
  v3 = v2;
  if ( v2 )
  {
    fprintf(v2, "%s:%d:%s: BLOCK_HEADER_VERSION is 0x%x\n", "znyq7010.c", 559, "get_block_header_version", v0);
  }

  fclose(v3);
  return v0;
}
