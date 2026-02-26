void __fastcall set_nonce2_and_job_id_store_address(uint32_t value)
{
  uint32_t temp; // [sp+4h] [bp-4h] BYREF

  fpga_read(39u, &temp);
  fpga_write(39u, value);
  fpga_read(39u, &temp);
}
