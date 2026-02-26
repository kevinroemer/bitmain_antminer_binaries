int get_block_header_version_2()
{
  FILE *pFile; // [sp+10h] [bp-Ch]
  int ret; // [sp+14h] [bp-8h]

  ret = axi_fpga_addr[90];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: %s: BLOCK_HEADER_VERSION 2 is 0x%x\n",
        "zynq.c",
        510,
        "get_block_header_version_2",
        "get_block_header_version_2",
        ret);
    }

    fclose(pFile);
  }

  return ret;
}
