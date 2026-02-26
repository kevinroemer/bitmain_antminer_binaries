int set_iic_power_to_highest_voltage()
{
  int v0; // r3
  int v1; // r3
  int ret; // [sp+0h] [bp+0h]
  int _chain; // [sp+4h] [bp+4h]

  ret = 0;
  pthread_mutex_lock(&set_voltage_lock);
  set_voltage_flag = 1;
  pthread_mutex_unlock(&set_voltage_lock);
  if ( is_T11() )
  {
    for ( _chain = 0; _chain <= 15; ++_chain )
    {
      if ( dev->chain_exist[_chain] )
      {
        if ( set_iic_power_to_highest_voltage_by_chain(_chain) )
        {
          v0 = 0;
        }
        else
        {
          v0 = -1;
        }

        ret |= v0;
      }
    }
  }
  else
  {
    if ( set_iic_power_to_highest_voltage() )
    {
      v1 = 0;
    }
    else
    {
      v1 = -1;
    }

    ret = v1;
  }

  pthread_mutex_lock(&set_voltage_lock);
  set_voltage_flag = 0;
  pthread_mutex_unlock(&set_voltage_lock);
  return ret;
}
