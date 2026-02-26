int __fastcall set_reset_allhashboard(int result)
{
  unsigned int v1; // r4
  unsigned int v2; // r4
  int v3; // r4
  FILE *v4; // r0
  FILE *v5; // r6

  v1 = *(_DWORD *)(axi_fpga_addr + 52);
  if ( result <= 0 )
  {
    v2 = HIWORD(v1);
  }
  else
  {
    v2 = ~HIWORD(v1);
  }

  if ( result <= 0 )
  {
    v3 = v2 << 16;
  }
  else
  {
    v3 = ~(v2 << 16);
  }

  if ( (unsigned int)log_level > 5 )
  {
    v4 = fopen(log_file, "a+");
    v5 = v4;
    if ( v4 )
    {
      fprintf(v4, "%s:%d:%s: set_reset_allhashboard = 0x%08x\n", "znyq7010.c", 206, "set_reset_allhashboard", v3);
    }

    result = fclose(v5);
    *(_DWORD *)(axi_fpga_addr + 52) = v3;
  }
  else
  {
    *(_DWORD *)(axi_fpga_addr + 52) = v3;
  }

  return result;
}
