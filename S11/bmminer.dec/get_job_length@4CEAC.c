int get_job_length()
{
  int v0; // r4
  FILE *v2; // r0
  FILE *v3; // r5

  v0 = *(_DWORD *)(axi_fpga_addr + 284);
  if ( (unsigned int)log_level <= 5 )
  {
    return *(_DWORD *)(axi_fpga_addr + 284);
  }

  v2 = fopen(log_file, "a+");
  v3 = v2;
  if ( v2 )
  {
    fprintf(v2, "%s:%d:%s: JOB_LENGTH is 0x%x\n", "znyq7010.c", 543, "get_job_length", v0);
  }

  fclose(v3);
  return v0;
}
