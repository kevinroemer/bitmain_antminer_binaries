int32_t __fastcall hal_fan_max_speed(bitmain_fan_id_e id)
{
  int v1; // r2
  int v2; // r1
  bitmain_fan_id_e fan_id; // r3

  v1 = 0;
  v2 = 0;
  while ( 1 )
  {
    fan_id = fans[v1++].fan_id;
    if ( fan_id == id )
    {
      break;
    }

    if ( ++v2 == 6 )
    {
      return -1;
    }
  }

  return *(&chains[16].plug + 3 * v2);
}
