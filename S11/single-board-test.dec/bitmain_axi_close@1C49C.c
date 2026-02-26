int bitmain_axi_close()
{
  FILE *v1; // [sp+4h] [bp+4h]
  FILE *stream; // [sp+8h] [bp+8h]

  if ( munmap((void *)axi_fpga_addr, 352u) < 0 && (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: munmap failed!\n", "driver-bitmain.c", 1826);
    }

    fclose(stream);
  }

  if ( munmap((void *)fpga_mem_addr, 16777216u) < 0 && (unsigned int)log_level > 3 )
  {
    v1 = fopen(log_file, "a+");
    if ( v1 )
    {
      fprintf(v1, "%s:%d: munmap failed!\n", "driver-bitmain.c", 1832);
    }

    fclose(v1);
  }

  close(fd);
  close(fd_fpga_mem);
  return 0;
}
