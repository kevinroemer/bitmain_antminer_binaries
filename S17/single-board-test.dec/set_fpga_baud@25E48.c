void __fastcall set_fpga_baud(unsigned __int8 asic_baud)
{
  axi_fpga_addr[15] = axi_fpga_addr[15] & 0xFFC0FFFF | ((asic_baud & 0x3F) << 16);
}
