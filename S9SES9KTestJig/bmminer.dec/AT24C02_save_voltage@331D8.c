void __cdecl AT24C02_save_voltage(unsigned __int8 which_iic, unsigned __int8 voltage)
{
  AT24C02_write_one_byte(144u, voltage, which_iic);
}
