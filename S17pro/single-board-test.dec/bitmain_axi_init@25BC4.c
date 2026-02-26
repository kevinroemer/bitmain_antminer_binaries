int bitmain_axi_init()
{
  int fd; // r0
  unsigned int *v1; // r1
  int v2; // r0
  unsigned int *v3; // r1

  fd = open("/dev/axi_fpga_dev", 2);
  cgpu.fpga_fd = fd;
  if ( fd < 0 )
  {
    printf("/dev/axi_fpga_dev open failed. fd = %d\n", fd);
    return -1;
  }
  else
  {
    v1 = (unsigned int *)mmap(nullptr, 1024u, 3, 1, fd, 0);
    axi_fpga_addr = v1;
    if ( v1 )
    {
      printf("mmap axi_fpga_addr = %p\n", v1);
      printf("axi_fpga_addr data = 0x%x\n", *(unsigned __int16 *)axi_fpga_addr);
      v2 = open("/dev/fpga_mem", 2);
      fd_fpga_mem = v2;
      if ( v2 < 0 )
      {
        printf("/dev/fpga_mem open failed. fd_fpga_mem = %d\n", v2);
        return -1;
      }
      else
      {
        v3 = (unsigned int *)mmap(nullptr, 16777216u, 3, 1, v2, 0);
        fpga_mem_addr = v3;
        if ( v3 )
        {
          printf("mmap fpga_mem_addr = %p\n", v3);
          return 0;
        }
        else
        {
          printf("mmap fpga_mem_addr failed. fpga_mem_addr = %p\n", nullptr);
          return -1;
        }
      }
    }
    else
    {
      printf("mmap axi_fpga_addr failed. axi_fpga_addr = %p\n", nullptr);
      return -1;
    }
  }
}
