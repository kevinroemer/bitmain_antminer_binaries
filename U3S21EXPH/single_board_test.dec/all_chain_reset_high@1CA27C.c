void all_chain_reset_high()
{
  uint32_t val; // [sp+4h] [bp-8h] BYREF

  val = 0;
  fpga_read(13u, &val);
  val = ~(~HIWORD(val) << 16);
  fpga_write(13u, val);
  sub_4B4C8(2u);
}
