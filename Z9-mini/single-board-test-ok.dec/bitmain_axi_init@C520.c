int bitmain_axi_init()
{
  dword_135264 = open("/dev/axi_fpga_dev", 2);
  if ( dword_135264 >= 0 )
  {
    axi_fpga_addr = (int)mmap(nullptr, 4608u, 3, 1, dword_135264, 0);
    if ( axi_fpga_addr )
    {
      printf("mmap axi_fpga_addr = 0x%x\n", axi_fpga_addr);
      printf("axi_fpga_addr data = 0x%x\n", (unsigned __int16)*(_DWORD *)axi_fpga_addr);
      fd_fpga_mem = open("/dev/fpga_mem", 2);
      if ( fd_fpga_mem >= 0 )
      {
        fpga_mem_addr = (int)mmap(nullptr, 16777216u, 3, 1, fd_fpga_mem, 0);
        if ( fpga_mem_addr )
        {
          printf("mmap fpga_mem_addr = 0x%x\n", fpga_mem_addr);
          return 0;
        }
        else
        {
          printf("mmap fpga_mem_addr failed. fpga_mem_addr = 0x%x\n", 0);
          return -1;
        }
      }
      else
      {
        printf("/dev/fpga_mem open failed. fd_fpga_mem = %d\n", fd_fpga_mem);
        return -1;
      }
    }
    else
    {
      printf("mmap axi_fpga_addr failed. axi_fpga_addr = 0x%x\n", 0);
      return -1;
    }
  }
  else
  {
    printf("/dev/axi_fpga_dev open failed. fd = %d\n", dword_135264);
    return -1;
  }
}
