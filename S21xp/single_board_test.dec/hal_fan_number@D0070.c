int32_t hal_fan_number()
{
  int v0; // r3
  int32_t result; // r0
  bitmain_fan_id_e fan_id; // r2

  v0 = 0;
  result = 0;
  do
  {
    fan_id = fans[v0++].fan_id;
    if ( fan_id != -1 )
    {
      ++result;
    }
  }
  while ( v0 != 6 );

  return result;
}
