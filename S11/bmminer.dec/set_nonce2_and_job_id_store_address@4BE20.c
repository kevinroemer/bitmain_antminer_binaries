int __fastcall set_nonce2_and_job_id_store_address(int a1)
{
  bool v2; // cc
  FILE *v3; // r0
  FILE *v4; // r5

  get_nonce2_and_job_id_store_address();
  v2 = (unsigned int)log_level > 5;
  *(_DWORD *)(axi_fpga_addr + 272) = a1;
  if ( v2 )
  {
    v3 = fopen(log_file, "a+");
    v4 = v3;
    if ( v3 )
    {
      fprintf(
        v3,
        "%s:%d:%s: set NONCE2_AND_JOBID_STORE_ADDRESS is 0x%x\n",
        "znyq7010.c",
        134,
        "set_nonce2_and_job_id_store_address",
        a1);
    }

    fclose(v4);
  }

  return get_nonce2_and_job_id_store_address();
}
