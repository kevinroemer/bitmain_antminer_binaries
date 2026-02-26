int get_block_header_version()
{
  FILE *stream; // [sp+8h] [bp+0h]
  int v2; // [sp+Ch] [bp+4h]

  v2 = *(_DWORD *)(axi_fpga_addr + 304);
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: BLOCK_HEADER_VERSION is 0x%x\n", "znyq7010.c", 559, v2);
    }

    fclose(stream);
  }

  return v2;
}
