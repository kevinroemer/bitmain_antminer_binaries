int get_nonce2_and_job_id_store_address()
{
  FILE *stream; // [sp+8h] [bp+0h]
  int v2; // [sp+Ch] [bp+4h]

  v2 = *(_DWORD *)(axi_fpga_addr + 272);
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: nonce2_and_job_id_store_address is 0x%x\n", "znyq7010.c", 126, v2);
    }

    fclose(stream);
  }

  return v2;
}
