int get_job_start_address()
{
  FILE *pFile; // [sp+8h] [bp+0h]
  int ret; // [sp+Ch] [bp+4h]

  ret = axi_fpga_addr[70];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: JOB_START_ADDRESS is 0x%x\n", "zynq.c", 162, "get_job_start_address", ret);
    }

    fclose(pFile);
  }

  return ret;
}
