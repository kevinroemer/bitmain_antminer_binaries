int bitmain_axi_close()
{
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( munmap(axi_fpga_addr, 352u) < 0 && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "munmap failed!\n");
    applog(7, tmp42, 0);
  }

  if ( munmap(fpga_mem_addr, 16777216u) < 0 && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "munmap failed!\n");
    applog(7, tmp42, 0);
  }

  close(fd);
  return close(fd_fpga_mem);
}
