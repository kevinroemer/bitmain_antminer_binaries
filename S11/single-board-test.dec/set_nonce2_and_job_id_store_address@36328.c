int __fastcall set_nonce2_and_job_id_store_address(int a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]

  get_nonce2_and_job_id_store_address();
  *(_DWORD *)(axi_fpga_addr + 272) = a1;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set NONCE2_AND_JOBID_STORE_ADDRESS is 0x%x\n", "znyq7010.c", 134, a1);
    }

    fclose(stream);
  }

  return get_nonce2_and_job_id_store_address();
}
