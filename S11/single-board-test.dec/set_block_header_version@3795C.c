int __fastcall set_block_header_version(int a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]

  *(_DWORD *)(axi_fpga_addr + 304) = a1;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set BLOCK_HEADER_VERSION is 0x%x\n", "znyq7010.c", 566, a1);
    }

    fclose(stream);
  }

  return get_block_header_version();
}
