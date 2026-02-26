unsigned __int8 __fastcall power_calculate_voltage(unsigned int voltage)
{
  if ( g_power_type == 1 )
  {
    return APW8_calculate_voltage(voltage);
  }
  else
  {
    return APW9_calculate_voltage(voltage);
  }
}
