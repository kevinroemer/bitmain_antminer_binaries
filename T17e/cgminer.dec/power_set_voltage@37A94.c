void __cdecl power_set_voltage(uint8_t da_value)
{
  if ( power_is_support_cmd_package() )
  {
    power_set_da_value(da_value);
  }
  else
  {
    power_set_da_value_simple(da_value);
  }
}
