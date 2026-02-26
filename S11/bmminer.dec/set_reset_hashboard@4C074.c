int __fastcall set_reset_hashboard(char a1, int a2)
{
  int result; // r0
  int v3; // r5
  int v4; // r5
  FILE *v5; // r0
  FILE *v6; // r6

  result = 1 << a1;
  v3 = *(_DWORD *)(axi_fpga_addr + 52);
  if ( a2 <= 0 )
  {
    v4 = v3 & ~result;
  }
  else
  {
    v4 = v3 | result;
  }

  if ( (unsigned int)log_level > 5 )
  {
    v5 = fopen(log_file, "a+");
    v6 = v5;
    if ( v5 )
    {
      fprintf(v5, "%s:%d:%s: set_reset_hashboard = 0x%08x\n", "znyq7010.c", 192, "set_reset_hashboard", v4);
    }

    result = fclose(v6);
    *(_DWORD *)(axi_fpga_addr + 52) = v4;
  }
  else
  {
    *(_DWORD *)(axi_fpga_addr + 52) = v4;
  }

  return result;
}
