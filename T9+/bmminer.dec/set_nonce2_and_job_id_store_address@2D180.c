void __fastcall set_nonce2_and_job_id_store_address(unsigned int value)
{
  _BOOL4 v1; // r3

  v1 = opt_debug;
  axi_fpga_addr[68] = value;
  if ( v1 && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    set_nonce2_and_job_id_store_address_0(value);
  }
}
