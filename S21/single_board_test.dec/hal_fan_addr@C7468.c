int32_t __fastcall hal_fan_addr(bitmain_fan_id_e id)
{
  const fan_conf_info *v1; // r1
  int v2; // r3
  bitmain_fan_id_e fan_id; // t1

  v1 = fans;
  v2 = 0;
  if ( id == FAN1 )
  {
    return *(&chains[16].uart_index + 3 * v2);
  }

  while ( ++v2 != 6 )
  {
    fan_id = v1[1].fan_id;
    ++v1;
    if ( fan_id == id )
    {
      return *(&chains[16].uart_index + 3 * v2);
    }
  }

  return -2;
}
