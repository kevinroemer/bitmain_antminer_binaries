void __fastcall set_time_stamp(uint32_t value)
{
  uint32_t tmp[2]; // [sp+4h] [bp-8h] BYREF

  fpga_write(47u, value);
  fpga_read(47u, tmp);
}
