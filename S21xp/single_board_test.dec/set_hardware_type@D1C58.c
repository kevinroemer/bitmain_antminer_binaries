int32_t __fastcall set_hardware_type(bitmain_hardware_type_e type)
{
  uint32_t v2; // r1
  uint32_t val; // [sp+4h] [bp-4h] BYREF

  val = 0;
  fpga_read(0, &val);
  v2 = val;
  if ( type )
  {
    if ( type == T9_PLUS_HARDWARE )
    {
      v2 = val | 0x80000000;
      val |= 2147483648;
    }
  }
  else
  {
    v2 = val & 0x7FFFFFFF;
    val &= ~0x80000000;
  }

  fpga_write(0, v2);
  return 0;
}
