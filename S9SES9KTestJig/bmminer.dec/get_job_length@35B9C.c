int get_job_length()
{
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  int ret; // [sp+80Ch] [bp+804h]

  ret = -1;
  ret = axi_fpga_addr[71];
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: JOB_LENGTH is 0x%x\n", "get_job_length", ret);
    applog(7, tmp42, 0);
  }

  return ret;
}
