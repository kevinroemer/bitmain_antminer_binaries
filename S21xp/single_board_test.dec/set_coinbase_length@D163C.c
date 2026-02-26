int32_t __fastcall set_coinbase_length(uint16_t len)
{
  int v1; // r4
  uint32_t tmp; // [sp+4h] [bp-4h] BYREF

  v1 = len;
  fpga_read(36u, &tmp);
  set_coinbase_length_and_nonce2_length(tmp & 0xFFFFFF00 | v1);
  return 0;
}
