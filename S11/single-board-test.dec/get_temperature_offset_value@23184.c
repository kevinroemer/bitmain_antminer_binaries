int __fastcall get_temperature_offset_value(char a1, int a2)
{
  return AT24C02_read_bytes(152u, a2, a1, 8u);
}
