void __fastcall set_hash_counting_number(uint32_t value)
{
  uint32_t tmp[2]; // [sp+4h] [bp-8h] BYREF

  fpga_write(22u, value);
  fpga_read(22u, tmp);
}
