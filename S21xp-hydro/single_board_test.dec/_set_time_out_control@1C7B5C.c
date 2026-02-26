void __fastcall set_time_out_control(uint32_t value)
{
  uint32_t tmp[2]; // [sp+4h] [bp-8h] BYREF

  fpga_write(20u, value);
  fpga_read(20u, tmp);
}
