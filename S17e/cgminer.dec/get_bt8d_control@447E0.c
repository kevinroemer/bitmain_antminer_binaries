int get_bt8d_control()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  int ret; // [sp+Ch] [bp-8h]

  ret = axi_fpga_addr[15];
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: get_bt8d_control is 0x%x\n", "zynq.c", 336, "get_bt8d_control", ret);
    }

    fclose(pFile);
  }

  return ret;
}
