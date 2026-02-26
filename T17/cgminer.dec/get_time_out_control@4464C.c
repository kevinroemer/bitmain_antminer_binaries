int get_time_out_control()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  int ret; // [sp+Ch] [bp-8h]

  ret = axi_fpga_addr[34];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: TIME_OUT_CONTROL is 0x%x\n", "zynq.c", 321, "get_time_out_control", ret);
    }

    fclose(pFile);
  }

  return ret;
}
