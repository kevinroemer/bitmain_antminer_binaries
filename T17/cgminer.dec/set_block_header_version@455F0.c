void __cdecl set_block_header_version(unsigned int value)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  axi_fpga_addr[76] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set BLOCK_HEADER_VERSION is 0x%x\n", "zynq.c", 524, "set_block_header_version", value);
    }

    fclose(pFile);
  }

  get_block_header_version();
}
