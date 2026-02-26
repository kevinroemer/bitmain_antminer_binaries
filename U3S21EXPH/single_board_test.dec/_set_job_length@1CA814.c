void __fastcall set_job_length(uint32_t value)
{
  uint32_t tmp[2]; // [sp+4h] [bp-8h] BYREF

  fpga_write(42u, value);
  fpga_read(42u, tmp);
}
