int32_t __cdecl get_vol_comp(int32_t env_temp)
{
  if ( env_temp <= 30 )
  {
    return 10;
  }

  if ( env_temp <= 31 )
  {
    return 7;
  }

  if ( env_temp <= 32 )
  {
    return 5;
  }

  if ( env_temp > 34 )
  {
    return 0;
  }

  return 3;
}
