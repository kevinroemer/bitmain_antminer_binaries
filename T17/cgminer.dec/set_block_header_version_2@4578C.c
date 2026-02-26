void __cdecl set_block_header_version_2(uint32_t value)
{
  FILE *pFile; // [sp+1Ch] [bp-8h]

  axi_fpga_addr[90] = value;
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
        536,
        "set_block_header_version_2",
        "set_block_header_version_2",
        value);
    }

    fclose(pFile);
  }

  get_block_header_version_2();
}
