void __fastcall set_target_bits(uint32_t value)
{
  uint32_t tmp[2]; // [sp+4h] [bp-8h] BYREF

  fpga_write(48u, value);
  fpga_read(48u, tmp);
}
