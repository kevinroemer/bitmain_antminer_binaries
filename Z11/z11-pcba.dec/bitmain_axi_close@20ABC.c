int bitmain_axi_close()
{
  char s[1024]; // [sp+4h] [bp+4h] BYREF
  int v2; // [sp+404h] [bp+404h]

  v2 = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "--- %s\n", "bitmain_axi_close");
    applog(2, s, 0);
  }

  v2 = munmap((void *)axi_fpga_addr, 4608u);
  if ( v2 < 0 && (use_syslog || opt_log_output || opt_log_level > 1) )
  {
    strcpy(s, "munmap failed!\n");
    applog(2, s, 0);
  }

  v2 = munmap((void *)fpga_mem_addr, 16777216u);
  if ( v2 < 0 && (use_syslog || opt_log_output || opt_log_level > 1) )
  {
    strcpy(s, "munmap failed!\n");
    applog(2, s, 0);
  }

  close(fd_fpga);
  return close(fd_fpga_mem);
}
