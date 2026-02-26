int __fastcall power_set_voltage(__int16 a1)
{
  if ( power_protocal_type == 2 )
  {
    power_set_da_value(a1);
  }
  else
  {
    power_set_da_value_simple(a1);
  }

  return 0;
}
