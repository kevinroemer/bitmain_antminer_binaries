// Alternative name is 'fpga_init.part.0'
int32_t fpga_init_0()
{
  int fd; // r0
  int v1; // r0
  int32_t result; // r0
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  fd = open("/dev/axi_fpga_dev", 2);
  fpga_fd = fd;
  if ( fd < 0 )
  {
    sub_4B58C(tmp42, 2048u, "/dev/axi_fpga_dev open failed. fd = %d\n");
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
        sub_4B58C(tmp42, 2048u, "/dev/fpga_mem open failed. fd_fpga_mem_hal = %d\n");
        applog(0, tmp42, 0);
        perror("open");
        sub_4B568(axi_fpga_addr, 4608u);
        sub_4B3EC(fpga_fd);
        return -1;
      }
      else
      {
        fpga_mem_addr_hal = (volatile uint32_t *)mmap(nullptr, 16777216u, 3, 1, v1, 0);
        if ( fpga_mem_addr_hal )
        {
          sub_4B58C(tmp42, 2048u, "mmap fpga_mem_addr_hal = 0x%x\n");
          applog(3, tmp42, 0);
          result = 0;
          fpga_inited = 1;
        }
        else
        {
          sub_4B58C(tmp42, 2048u, "mmap fpga_mem_addr_hal failed. fpga_mem_addr_hal = 0x%x\n");
          applog(0, tmp42, 0);
          sub_4B568(axi_fpga_addr, 4608u);
          sub_4B3EC(fpga_fd);
          sub_4B3EC(fd_fpga_mem_hal);
          return -1;
        }
      }
    }
    else
    {
      sub_4B58C(tmp42, 2048u, "mmap axi_fpga_addr failed. axi_fpga_addr = %p\n");
      applog(0, tmp42, 0);
      sub_4B3EC(fpga_fd);
      return -2;
    }
  }

  return result;
}
