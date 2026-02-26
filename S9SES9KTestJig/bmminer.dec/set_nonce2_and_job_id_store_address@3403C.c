void __cdecl set_nonce2_and_job_id_store_address(unsigned int value)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF

  get_nonce2_and_job_id_store_address();
  axi_fpga_addr[68] = value;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: set NONCE2_AND_JOBID_STORE_ADDRESS is 0x%x\n",
      "set_nonce2_and_job_id_store_address",
      value);
    applog(7, tmp42, 0);
  }

  get_nonce2_and_job_id_store_address();
}
