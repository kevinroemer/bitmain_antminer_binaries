void fpga_uninit()
{
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( fpga_inited )
  {
    if ( sub_4B568(axi_fpga_addr, 4608u) < 0 )
    {
      strcpy(tmp42, "munmap failed!\n");
      applog(0, tmp42, 0);
    }

    if ( sub_4B568((void *)fpga_mem_addr_hal, 16777216u) < 0 )
    {
      strcpy(tmp42, "munmap fpga_mem_addr_hal failed!\n");
      applog(0, tmp42, 0);
    }

    fpga_inited = 0;
    sub_4B3EC(fpga_fd);
    sub_4B3EC(fd_fpga_mem_hal);
  }
}
