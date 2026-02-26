void __cdecl set_pre_header_hash(unsigned int *value)
{
  FILE *pFile; // [sp+34h] [bp-10h]

  axi_fpga_addr[80] = *value;
  axi_fpga_addr[81] = value[1];
  axi_fpga_addr[82] = value[2];
  axi_fpga_addr[83] = value[3];
  axi_fpga_addr[84] = value[4];
  axi_fpga_addr[85] = value[5];
  axi_fpga_addr[86] = value[6];
  axi_fpga_addr[87] = value[7];
  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: set PRE_HEADER_HASH value[0]: 0x%x, value[1]: 0x%x, value[2]: 0x%x, value[3]: 0x%x, value[4]: 0x%x, va"
        "lue[5]: 0x%x, value[6]: 0x%x, value[7]: 0x%x\n",
        "zynq.c",
        602,
        "set_pre_header_hash",
        *value,
        value[1],
        value[2],
        value[3],
        value[4],
        value[5],
        value[6],
        value[7]);
    }

    fclose(pFile);
  }
}
