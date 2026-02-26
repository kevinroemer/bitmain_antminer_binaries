int znyq7010_axi_close()
{
  int v0; // r4
  FILE *v2; // r0
  FILE *v3; // r5
  FILE *v4; // r0
  FILE *v5; // r5

  if ( munmap((void *)axi_fpga_addr, 352u) < 0 && (unsigned int)log_level > 5 )
  {
    v4 = fopen(log_file, "a+");
    v5 = v4;
    if ( v4 )
    {
      fprintf(v4, "%s:%d:%s: munmap failed!\n", "znyq7010.c", 301, "znyq7010_axi_close");
    }

    fclose(v5);
  }

  v0 = munmap((void *)fpga_mem_addr, 16777216u);
  if ( v0 < 0 && (unsigned int)log_level > 5 )
  {
    v2 = fopen(log_file, "a+");
    v3 = v2;
    if ( v2 )
    {
      fprintf(v2, "%s:%d:%s: munmap failed!\n", "znyq7010.c", 307, "znyq7010_axi_close");
    }

    fclose(v3);
  }

  close(fd);
  close(fd_fpga_mem);
  return v0;
}
