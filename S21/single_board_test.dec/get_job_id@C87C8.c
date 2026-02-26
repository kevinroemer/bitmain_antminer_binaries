uint32_t get_job_id()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(44u, val);
  return val[0];
}
