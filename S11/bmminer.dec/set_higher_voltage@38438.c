int set_higher_voltage()
{
  int result; // r0

  if ( !opt_fixed_freq )
  {
    return set_iic_power_to_higher_voltage();
  }

  return result;
}
