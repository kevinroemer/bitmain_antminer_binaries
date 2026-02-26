int __fastcall set_merkle_bin_number(unsigned __int16 a1)
{
  int v1; // r4
  bool v2; // cc
  FILE *v3; // r0
  FILE *v4; // r5

  v1 = a1;
  v2 = (unsigned int)log_level > 5;
  *(_DWORD *)(axi_fpga_addr + 276) = a1;
  if ( v2 )
  {
    v3 = fopen(log_file, "a+");
    v4 = v3;
    if ( v3 )
    {
      fprintf(v3, "%s:%d:%s: set MERKLE_BIN_NUMBER is 0x%x\n", "znyq7010.c", 735, "set_merkle_bin_number", v1);
    }

    fclose(v4);
  }

  return get_merkle_bin_number();
}
