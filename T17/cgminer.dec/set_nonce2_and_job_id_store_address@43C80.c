void __cdecl set_nonce2_and_job_id_store_address(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  get_nonce2_and_job_id_store_address();
  axi_fpga_addr[68] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: set NONCE2_AND_JOBID_STORE_ADDRESS is 0x%x\n",
        "zynq.c",
        132,
        "set_nonce2_and_job_id_store_address",
        value);
    }

    fclose(pFile);
  }

  get_nonce2_and_job_id_store_address();
}
