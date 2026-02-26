uint32_t get_nonce2_and_job_id_store_address()
{
  uint32_t val[2]; // [sp+4h] [bp-8h] BYREF

  fpga_read(39u, val);
  return val[0];
}
