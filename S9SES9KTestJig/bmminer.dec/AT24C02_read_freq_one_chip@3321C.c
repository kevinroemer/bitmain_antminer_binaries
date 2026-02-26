unsigned __int8 __cdecl AT24C02_read_freq_one_chip(unsigned __int8 which_iic)
{
  return AT24C02_read_one_byte(0, which_iic);
}
