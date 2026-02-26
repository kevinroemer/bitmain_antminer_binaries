int32_t __fastcall set_nonce2_offset(uint16_t len)
{
  int v1; // r4
  uint32_t tmp; // [sp+0h] [bp-8h] BYREF
  uint32_t val; // [sp+4h] [bp-4h] BYREF

  v1 = len;
  fpga_read(36u, &tmp);
  fpga_write(36u, (unsigned __int16)tmp | (v1 << 16));
  fpga_read(36u, &val);
  return 0;
}
