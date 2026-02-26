int get_crc_count()
{
  return (unsigned __int16)*(_DWORD *)(axi_fpga_addr + 248);
}
