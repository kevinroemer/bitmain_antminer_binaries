uint8_t __cdecl get_power_iic_value_from_voltage(double voltage)
{
  double v1; // d0
  double iic_index; // [sp+18h] [bp-Ch]

  if ( power_is_support_cmd_package() )
  {
    iic_index = 765.411764 - v1 * 35.833333;
  }
  else
  {
    iic_index = 1215.89444 - v1 * 59.9315068;
  }

  if ( iic_index > 255.0 )
  {
    return (unsigned int)255.0;
  }

  return (unsigned int)iic_index;
}
