void bitmain_axi_close()
{
  printf("\n\n--- %s\n", "bitmain_axi_close");
  if ( munmap(axi_fpga_addr, 1024u) < 0 )
  {
    puts("munmap failed!");
  }

  if ( munmap(fpga_mem_addr, 16777216u) < 0 )
  {
    puts("munmap failed!");
  }

  close(cgpu.fpga_fd);
  j_close(fd_fpga_mem);
}
