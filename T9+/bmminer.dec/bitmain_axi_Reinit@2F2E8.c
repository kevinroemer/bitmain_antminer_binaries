int bitmain_axi_Reinit()
{
  int v0; // r5
  char logstr[260]; // [sp+0h] [bp-104h] BYREF

  v0 = *axi_fpga_addr;
  if ( (unsigned __int16)*axi_fpga_addr != 50433 )
  {
    sprintf(logstr, "data = 0x%x, and it's not equal to HARDWARE_VERSION_VALUE : 0x%x\n", *axi_fpga_addr, 50433);
    writeInitLogFile(logstr);
  }

  sprintf(logstr, "axi_fpga_addr data = 0x%x\n", v0);
  writeInitLogFile(logstr);
  nonce2_jobid_address = fpga_mem_addr;
  job_start_address_1 = fpga_mem_addr + 524288;
  job_start_address_2 = fpga_mem_addr + 540672;
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  return 0;
}
