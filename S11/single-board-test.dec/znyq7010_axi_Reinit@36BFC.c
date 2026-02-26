int znyq7010_axi_Reinit()
{
  FILE *v1; // [sp+8h] [bp+0h]
  FILE *stream; // [sp+Ch] [bp+4h]
  int v3; // [sp+10h] [bp+8h]

  v3 = *(_DWORD *)axi_fpga_addr;
  if ( (unsigned __int16)*(_DWORD *)axi_fpga_addr != 50433 && (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(
        stream,
        "%s:%d: data = 0x%x, and it's not equal to HARDWARE_VERSION_VALUE : 0x%x\n",
        "znyq7010.c",
        279,
        v3,
        50433);
    }

    fclose(stream);
  }

  if ( (unsigned int)log_level > 5 )
  {
    v1 = fopen(log_file, "a+");
    if ( v1 )
    {
      fprintf(v1, "%s:%d: axi_fpga_addr data = 0x%x\n", "znyq7010.c", 282, v3);
    }

    fclose(v1);
  }

  nonce2_jobid_address = fpga_mem_addr;
  job_start_address_1 = fpga_mem_addr + 2097152;
  job_start_address_2 = fpga_mem_addr + 2162688;
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  return 0;
}
