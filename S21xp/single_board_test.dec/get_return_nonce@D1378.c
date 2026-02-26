void __fastcall get_return_nonce(uint32_t *buf)
{
  uint32_t v2; // r3
  uint32_t val1; // [sp+0h] [bp-8h] BYREF
  uint32_t val2; // [sp+4h] [bp-4h] BYREF

  fpga_read(4u, &val1);
  fpga_read(5u, &val2);
  v2 = val2;
  *buf = val1;
  buf[1] = v2;
}
