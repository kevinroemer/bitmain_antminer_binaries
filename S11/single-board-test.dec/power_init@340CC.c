int power_init()
{
  int result; // r0

  result = power_type_detect(&power_info);
  dword_3B0F60 = 0;
  byte_3B0F4C = 0;
  if ( dbl_3B0F50 < 9.7 )
  {
    dbl_3B0F50 = 10.45;
  }

  dbl_3B0F58 = 10.9;
  dword_3B0F64 = 0;
  dword_3B0F68 = 0;
  return result;
}
