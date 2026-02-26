int32_t hal_fan_number()
{
  const fan_conf_info *v0; // r3
  bitmain_fan_id_e v1; // r2
  int32_t result; // r0
  bitmain_fan_id_e fan_id; // t1

  v0 = fans;
  v1 = FAN1;
  result = 0;
  while ( 1 )
  {
    if ( v1 != -1 )
    {
      ++result;
    }

    if ( v0 == &fans[5] )
    {
      break;
    }

    fan_id = v0[1].fan_id;
    ++v0;
    v1 = fan_id;
  }

  return result;
}
