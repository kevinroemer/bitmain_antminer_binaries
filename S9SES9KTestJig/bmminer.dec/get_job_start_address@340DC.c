int get_job_start_address()
{
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  int ret; // [sp+80Ch] [bp+804h]

  ret = -1;
  ret = axi_fpga_addr[70];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: JOB_START_ADDRESS is 0x%x\n", "get_job_start_address", ret);
    applog(7, tmp42, 0);
  }

  return ret;
}
