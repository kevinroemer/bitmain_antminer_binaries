int __fastcall set_reset_hashboard(int result, int a2)
{
  FILE *stream; // [sp+14h] [bp+Ch]
  int v3; // [sp+18h] [bp+10h]
  int v4; // [sp+1Ch] [bp+14h]
  int v5; // [sp+1Ch] [bp+14h]

  v4 = *(_DWORD *)(axi_fpga_addr + 52);
  v3 = 1 << result;
  if ( a2 <= 0 )
  {
    v5 = ~v3 & v4;
  }
  else
  {
    v5 = v3 | v4;
  }

  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set_reset_hashboard = 0x%08x\n", "znyq7010.c", 192, v5);
    }

    result = fclose(stream);
  }

  *(_DWORD *)(axi_fpga_addr + 52) = v5;
  return result;
}
