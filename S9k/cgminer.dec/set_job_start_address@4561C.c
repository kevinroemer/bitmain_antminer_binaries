void __cdecl set_job_start_address(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp+Ch]

  axi_fpga_addr[70] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set JOB_START_ADDRESS is 0x%x\n", "zynq.c", 169, "set_job_start_address", value);
    }

    fclose(pFile);
  }

  get_job_start_address();
}
