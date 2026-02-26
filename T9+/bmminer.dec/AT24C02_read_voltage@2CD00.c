unsigned __int8 __fastcall AT24C02_read_voltage(unsigned __int8 which_iic)
{
  return AT24C02_read_one_byte(144u, which_iic);
}
