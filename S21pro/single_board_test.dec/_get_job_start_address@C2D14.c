uint32_t get_job_start_address()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(41u, val);
  return val[0];
}
