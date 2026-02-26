int bitmain_axi_close()
{
  int v0; // r3
  char tmp42[2048]; // [sp+4h] [bp+4h] BYREF
  int ret; // [sp+804h] [bp+804h]

  ret = munmap(axi_fpga_addr, 352u);
  if ( ret < 0 && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "munmap failed!\n");
    applog(7, tmp42, 0);
  }

  ret = munmap(fpga_mem_addr, 16777216u);
  if ( ret < 0 && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "munmap failed!\n");
    applog(7, tmp42, 0);
  }

  close(fd);
  close(fd_fpga_mem);
  return v0;
}
