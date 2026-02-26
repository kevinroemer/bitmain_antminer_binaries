int __fastcall set_fpga_baud(unsigned __int8 a1)
{
  int v2; // [sp+Bh] [bp+Bh]

  v2 = (unsigned __int8)asic_baud_to_fpga_baud(a1);
  return write_axi_fpga(15, (unsigned __int8)v2);
}
