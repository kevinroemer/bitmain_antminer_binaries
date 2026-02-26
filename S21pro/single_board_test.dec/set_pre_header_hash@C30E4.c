void __fastcall set_pre_header_hash(uint32_t *value)
{
  uint32_t *v1; // r5
  int v2; // r4
  uint32_t v3; // r0
  uint32_t v4; // t1

  v1 = value - 1;
  v2 = 49;
  do
  {
    v3 = v2++;
    v4 = v1[1];
    ++v1;
    fpga_write(v3, v4);
  }
  while ( v2 != 57 );
}
