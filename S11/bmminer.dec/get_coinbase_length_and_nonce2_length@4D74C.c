int get_coinbase_length_and_nonce2_length()
{
  int v0; // r4
  FILE *v2; // r0
  FILE *v3; // r5

  v0 = *(_DWORD *)(axi_fpga_addr + 260);
  if ( (unsigned int)log_level <= 5 )
  {
    return *(_DWORD *)(axi_fpga_addr + 260);
  }

  v2 = fopen(log_file, "a+");
  v3 = v2;
  if ( v2 )
  {
    fprintf(
      v2,
      "%s:%d:%s: COINBASE_AND_NONCE2_LENGTH is 0x%x\n",
      "znyq7010.c",
      694,
      "get_coinbase_length_and_nonce2_length",
      v0);
  }

  fclose(v3);
  return v0;
}
