int get_block_header_version()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  int ret; // [sp+Ch] [bp-8h]

  ret = axi_fpga_addr[76];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: BLOCK_HEADER_VERSION is 0x%x\n", "zynq.c", 496, "get_block_header_version", ret);
    }

    fclose(pFile);
  }

  return ret;
}
