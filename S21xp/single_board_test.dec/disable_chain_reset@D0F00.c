void __fastcall disable_chain_reset(uint32_t chain_id)
{
  char v1; // r4
  uint32_t val; // [sp+4h] [bp-4h] BYREF

  v1 = chain_id;
  val = 0;
  fpga_read(13u, &val);
  fpga_write(13u, val & ~(1 << v1));
}
