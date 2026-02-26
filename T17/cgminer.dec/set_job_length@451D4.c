void __cdecl set_job_length(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  axi_fpga_addr[71] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set JOB_LENGTH is 0x%x\n", "zynq.c", 487, "set_job_length", value);
    }

    fclose(pFile);
  }

  get_job_id();
}
