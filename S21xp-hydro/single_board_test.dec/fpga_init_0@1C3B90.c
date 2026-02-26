// Alternative name is 'fpga_init.part.0'
int32_t fpga_init_0()
{
  int fd; // r0
  int v1; // r0
  volatile uint32_t *v2; // r0
  int32_t result; // r0
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  fd = open("/dev/axi_fpga_dev", 2);
  fpga_fd = fd;
  if ( fd < 0 )
  {
    snprintf(tmp42, 2048u, "/dev/axi_fpga_dev open failed. fd = %d\n", fd);
    applog(0, tmp42, 0);
    return -1;
  }
  else
  {
    axi_fpga_addr = (uint32_t *)mmap(nullptr, 4608u, 3, 1, fd, 0);
    if ( axi_fpga_addr )
    {
      v1 = open("/dev/fpga_mem", 2);
      fd_fpga_mem_hal = v1;
      if ( v1 < 0 )
      {
        snprintf(tmp42, 2048u, "/dev/fpga_mem open failed. fd_fpga_mem_hal = %d\n", v1);
        applog(0, tmp42, 0);
        perror("open");
        munmap(axi_fpga_addr, 4608u);
        close(fpga_fd);
        return -1;
      }
      else
      {
        v2 = (volatile uint32_t *)mmap(nullptr, 16777216u, 3, 1, v1, 0);
        fpga_mem_addr_hal = v2;
        if ( v2 )
        {
          snprintf(tmp42, 2048u, "mmap fpga_mem_addr_hal = 0x%x\n", v2);
          applog(3, tmp42, 0);
          result = 0;
          fpga_inited = 1;
        }
        else
        {
          snprintf(tmp42, 2048u, "mmap fpga_mem_addr_hal failed. fpga_mem_addr_hal = 0x%x\n", 0);
          applog(0, tmp42, 0);
          munmap(axi_fpga_addr, 4608u);
          close(fpga_fd);
          close(fd_fpga_mem_hal);
          return -1;
        }
      }
    }
    else
    {
      snprintf(tmp42, 2048u, "mmap axi_fpga_addr failed. axi_fpga_addr = %p\n", nullptr);
      applog(0, tmp42, 0);
      close(fpga_fd);
      return -2;
    }
  }

  return result;
}
