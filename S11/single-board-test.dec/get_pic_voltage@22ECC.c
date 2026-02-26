int __fastcall get_pic_voltage(char a1)
{
  return AT24C02_read_voltage(a1);
}
