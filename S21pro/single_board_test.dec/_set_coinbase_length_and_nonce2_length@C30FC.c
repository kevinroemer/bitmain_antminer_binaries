void __fastcall set_coinbase_length_and_nonce2_length(uint32_t value)
{
  uint32_t tmp[2]; // [sp+4h] [bp-8h] BYREF

  fpga_write(36u, value);
  fpga_read(36u, tmp);
}
