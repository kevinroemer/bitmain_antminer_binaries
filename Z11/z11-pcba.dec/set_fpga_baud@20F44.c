int __fastcall set_fpga_baud(unsigned __int8 a1)
{
  unsigned __int8 v2; // [sp+Fh] [bp+Fh]

  v2 = asic_baud_to_fpga_baud(a1);
  return write_axi_fpga(15, v2);
}
