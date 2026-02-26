void enable_all_chain_reset()
{
  uint32_t val; // [sp+4h] [bp-8h] BYREF

  val = 0;
  fpga_read(13u, &val);
  fpga_write(13u, ~(~HIWORD(val) << 16));
}
