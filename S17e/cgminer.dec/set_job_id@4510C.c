void __cdecl set_job_id(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  axi_fpga_addr[73] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set JOB_ID is 0x%x\n", "zynq.c", 472, "set_job_id", value);
    }

    fclose(pFile);
  }

  get_job_id();
}
