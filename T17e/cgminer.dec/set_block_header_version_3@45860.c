void __cdecl set_block_header_version_3(uint32_t value)
{
  FILE *pFile; // [sp+1Ch] [bp-8h]

  axi_fpga_addr[91] = value;
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: %s: set BLOCK_HEADER_VERSION is 0x%x\n",
        "zynq.c",
        542,
        "set_block_header_version_3",
        "set_block_header_version_3",
        value);
    }

    fclose(pFile);
  }

  get_block_header_version_3();
}
