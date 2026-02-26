int get_merkle_bin_number()
{
  FILE *stream; // [sp+8h] [bp+0h]
  int v2; // [sp+Ch] [bp+4h]

  v2 = (unsigned __int16)*(_DWORD *)(axi_fpga_addr + 276);
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: MERKLE_BIN_NUMBER is 0x%x\n", "znyq7010.c", 668, v2);
    }

    fclose(stream);
  }

  return v2;
}
