int bitmain_axi_Reinit()
{
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  unsigned int data; // [sp+C08h] [bp+C00h]
  int ret; // [sp+C0Ch] [bp+C04h]

  ret = 0;
  data = *axi_fpga_addr;
  if ( (unsigned __int16)data != 50433 && (use_syslog || opt_log_output || opt_log_level > 4) )
  {
    snprintf(tmp42, 2048u, "data = 0x%x, and it's not equal to HARDWARE_VERSION_VALUE : 0x%x\n", data, 50433);
    applog(5, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "axi_fpga_addr data = 0x%x\n", data);
    applog(5, tmp42, 0);
  }

  nonce2_jobid_address = fpga_mem_addr;
  job_start_address_1 = fpga_mem_addr + 524288;
  job_start_address_2 = fpga_mem_addr + 540672;
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  return ret;
}
