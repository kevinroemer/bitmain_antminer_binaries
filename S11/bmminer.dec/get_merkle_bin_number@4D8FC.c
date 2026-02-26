int get_merkle_bin_number()
{
  int v0; // r4
  FILE *v2; // r0
  FILE *v3; // r5

  v0 = *(unsigned __int16 *)(axi_fpga_addr + 276);
  if ( (unsigned int)log_level <= 5 )
  {
    return *(unsigned __int16 *)(axi_fpga_addr + 276);
  }

  v2 = fopen(log_file, "a+");
  v3 = v2;
  if ( v2 )
  {
    fprintf(v2, "%s:%d:%s: MERKLE_BIN_NUMBER is 0x%x\n", "znyq7010.c", 728, "get_merkle_bin_number", v0);
  }

  fclose(v3);
  return v0;
}
