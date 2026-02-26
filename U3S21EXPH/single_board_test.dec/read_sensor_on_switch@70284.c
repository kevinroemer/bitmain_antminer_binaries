int32_t __cdecl read_sensor_on_switch(int32_t chain, int32_t index)
{
  int32_t v3; // r0
  uint8_t is_remote; // [sp+13h] [bp+13h]
  int32_t temp; // [sp+14h] [bp+14h]

  temp = 0;
  if ( index )
  {
    if ( index == 1 )
    {
      if ( switch_slection(chain, 6) == -10 )
      {
        return -10;
      }

      if ( LM75A_open(chain, 0) < 0 )
      {
        return -1;
      }

      return read_sensor_on_lm75a(chain, 0);
    }

    else if ( index > 1 && index <= 11 )
    {
      if ( index > 6 )
      {
        is_remote = 1;
        v3 = switch_slection(chain, index - 7);
      }
      else
      {
        is_remote = 0;
        v3 = switch_slection(chain, index - 2);
      }

      if ( v3 == -10 )
      {
        return -10;
      }

      usleep(50u);
      return read_sensor_on_tmp451(chain, is_remote);
    }

    return temp;
  }

  if ( switch_slection(chain, 5) != -10 )
  {
    if ( LM75A_open(chain, 1u) < 0 )
    {
      return -1;
    }

    return read_sensor_on_lm75a(chain, 1);
  }

  return -10;
}
