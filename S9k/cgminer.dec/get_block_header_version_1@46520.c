int get_block_header_version_1()
{
  FILE *pFile; // [sp+10h] [bp+0h]
  int ret; // [sp+14h] [bp+4h]

  ret = axi_fpga_addr[89];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: %s: BLOCK_HEADER_VERSION 1 is 0x%x\n",
        "zynq.c",
        523,
        "get_block_header_version_1",
        "get_block_header_version_1",
        ret);
    }

    fclose(pFile);
  }

  return ret;
}
