int znyq7010_axi_Reinit()
{
  int v0; // r6
  FILE *v2; // r0
  FILE *v3; // r8
  FILE *v4; // r0
  FILE *v5; // r5

  v0 = *(_DWORD *)axi_fpga_addr;
  if ( (unsigned __int16)*(_DWORD *)axi_fpga_addr != 50433 )
  {
    if ( (unsigned int)log_level <= 5 )
    {
      goto LABEL_x54E;
    }

    v2 = fopen(log_file, "a+");
    v3 = v2;
    if ( v2 )
    {
      fprintf(
        v2,
        "%s:%d:%s: data = 0x%x, and it's not equal to HARDWARE_VERSION_VALUE : 0x%x\n",
        "znyq7010.c",
        279,
        "znyq7010_axi_Reinit",
        v0,
        50433);
    }

    fclose(v3);
  }

  if ( (unsigned int)log_level > 5 )
  {
    v4 = fopen(log_file, "a+");
    v5 = v4;
    if ( v4 )
    {
      fprintf(v4, "%s:%d:%s: axi_fpga_addr data = 0x%x\n", "znyq7010.c", 282, "znyq7010_axi_Reinit", v0);
    }

    fclose(v5);
  }

LABEL_x54E:
  nonce2_jobid_address = fpga_mem_addr;
  job_start_address_1 = fpga_mem_addr + 2097152;
  job_start_address_2 = fpga_mem_addr + 2162688;
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  return 0;
}
