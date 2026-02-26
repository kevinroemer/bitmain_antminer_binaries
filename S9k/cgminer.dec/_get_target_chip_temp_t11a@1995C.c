int __cdecl get_target_chip_temp_t11a(bool is_low_temp_env, int min_entrance_pcb_temp)
{
  if ( min_entrance_pcb_temp <= 21 )
  {
    return 85;
  }

  if ( min_entrance_pcb_temp > 25 )
  {
    if ( min_entrance_pcb_temp > 30 )
    {
      if ( min_entrance_pcb_temp > 44 )
      {
        return 76;
      }
      else
      {
        return 14 * (min_entrance_pcb_temp - 30) / 15 + 62;
      }
    }
    else
    {
      return 62;
    }
  }

  else if ( is_low_temp_env )
  {
    return 85;
  }
  else
  {
    return 62;
  }
}
