int __fastcall set_block_header_version0_ab(int a1)
{
  bool v1; // cc
  FILE *v4; // r0
  FILE *v5; // r5

  v1 = (unsigned int)log_level > 5;
  *(_DWORD *)(axi_fpga_addr + 352) = a1;
  if ( v1 )
  {
    v4 = fopen(log_file, "a+");
    v5 = v4;
    if ( v4 )
    {
      fprintf(v4, "%s:%d:%s: set BLOCK_VERSION_0 is 0x%x\n", "znyq7010.c", 581, "set_block_header_version0_ab", a1);
    }

    fclose(v5);
  }

  return get_block_header_version0_ab();
}
