int get_QN_write_data_command()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  int ret; // [sp+Ch] [bp-8h]

  ret = axi_fpga_addr[32];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: QN_WRITE_DATA_COMMAND is 0x%x\n", "zynq.c", 168, "get_QN_write_data_command", ret);
    }

    fclose(pFile);
  }

  return ret;
}
