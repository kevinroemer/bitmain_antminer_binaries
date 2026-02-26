unsigned int get_crc_count()
{
  return *((unsigned __int16 *)axi_fpga_addr + 124);
}
