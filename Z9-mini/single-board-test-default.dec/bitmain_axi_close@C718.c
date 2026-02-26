int bitmain_axi_close()
{
  int v0; // r3

  printf("\n\n--- %s\n", "bitmain_axi_close");
  if ( munmap((void *)axi_fpga_addr, 4608u) < 0 )
  {
    puts("munmap failed!");
  }

  if ( munmap((void *)fpga_mem_addr, 16777216u) < 0 )
  {
    puts("munmap failed!");
  }

  close(dword_136168);
  close(fd_fpga_mem);
  return v0;
}
