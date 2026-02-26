int32_t __fastcall set_bt8d_all_chain(uint32_t baud)
{
  char bt8d_fpga_divider; // r4
  uint32_t v3; // [sp+4h] [bp-8h] BYREF

  bt8d_fpga_divider = get_bt8d_fpga_divider(baud);
  v3 = 0;
  fpga_read(15u, &v3);
  fpga_write(
    15u,
    v3 & 0xC0C0C0C0
  | bt8d_fpga_divider & 0x3F
  | ((bt8d_fpga_divider & 0x3F) << 8)
  | ((bt8d_fpga_divider & 0x3F) << 16) & 0xC0FFFFFF
  | ((bt8d_fpga_divider & 0x3F) << 24));
  return 0;
}
