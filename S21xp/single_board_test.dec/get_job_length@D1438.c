uint32_t get_job_length()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(42u, val);
  return val[0];
}
