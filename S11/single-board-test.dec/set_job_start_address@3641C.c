int __fastcall set_job_start_address(int a1)
{
  FILE *stream; // [sp+14h] [bp+Ch]

  *(_DWORD *)(axi_fpga_addr + 280) = a1;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set JOB_START_ADDRESS is 0x%x\n", "znyq7010.c", 149, a1);
    }

    fclose(stream);
  }

  return get_job_start_address();
}
