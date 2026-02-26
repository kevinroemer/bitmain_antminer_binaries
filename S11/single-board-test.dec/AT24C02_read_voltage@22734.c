int __fastcall AT24C02_read_voltage(char a1)
{
  return AT24C02_read_one_byte(144u, a1);
}
