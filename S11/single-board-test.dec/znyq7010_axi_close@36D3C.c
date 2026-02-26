int znyq7010_axi_close()
{
  FILE *v1; // [sp+4h] [bp+4h]
  FILE *stream; // [sp+8h] [bp+8h]
  int v3; // [sp+Ch] [bp+Ch]

  if ( munmap((void *)axi_fpga_addr, 352u) < 0 && (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: munmap failed!\n", "znyq7010.c", 301);
    }

    fclose(stream);
  }

  v3 = munmap((void *)fpga_mem_addr, 16777216u);
  if ( v3 < 0 && (unsigned int)log_level > 5 )
  {
    v1 = fopen(log_file, "a+");
    if ( v1 )
    {
      fprintf(v1, "%s:%d: munmap failed!\n", "znyq7010.c", 307);
    }

    fclose(v1);
  }

  close(fd);
  close(fd_fpga_mem);
  return v3;
}
