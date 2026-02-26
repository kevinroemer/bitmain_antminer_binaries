void __cdecl set_job_start_address(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  axi_fpga_addr[70] = value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: set JOB_START_ADDRESS is 0x%x\n", "set_job_start_address", value);
    applog(7, tmp42, 0);
  }

  get_job_start_address();
}
