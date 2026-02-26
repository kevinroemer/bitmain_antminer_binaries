void __fastcall power_set_voltage(unsigned __int8 N)
{
  if ( g_power_type == 1 )
  {
    i2c_write(N | 0x5200200);
  }
  else
  {
    APW9_set_voltage(N);
  }
}
