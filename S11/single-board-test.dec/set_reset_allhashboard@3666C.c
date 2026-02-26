int __fastcall set_reset_allhashboard(int result)
{
  FILE *stream; // [sp+10h] [bp+8h]
  unsigned int v2; // [sp+14h] [bp+Ch]
  int v3; // [sp+14h] [bp+Ch]

  v2 = *(_DWORD *)(axi_fpga_addr + 52);
  if ( result <= 0 )
  {
    v3 = HIWORD(v2) << 16;
  }
  else
  {
    v3 = ~(~HIWORD(v2) << 16);
  }

  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set_reset_allhashboard = 0x%08x\n", "znyq7010.c", 206, v3);
    }

    result = fclose(stream);
  }

  *(_DWORD *)(axi_fpga_addr + 52) = v3;
  return result;
}
