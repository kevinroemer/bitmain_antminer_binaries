void __fastcall get_return_nonce_128bit(uint32_t *buf)
{
  uint32_t v2; // r1
  uint32_t v3; // r2
  uint32_t v4; // r3
  uint32_t val0; // [sp+0h] [bp-10h] BYREF
  uint32_t val1; // [sp+4h] [bp-Ch] BYREF
  uint32_t val2; // [sp+8h] [bp-8h] BYREF
  uint32_t val3; // [sp+Ch] [bp-4h] BYREF

  val0 = 0;
  val1 = 0;
  val2 = 0;
  val3 = 0;
  fpga_read(4u, &val0);
  fpga_read(5u, &val1);
  fpga_read(4u, &val2);
  fpga_read(5u, &val3);
  v2 = val1;
  v3 = val2;
  v4 = val3;
  *buf = val0;
  buf[1] = v2;
  buf[2] = v3;
  buf[3] = v4;
}
