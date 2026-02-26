int __fastcall get_temperature_offset_value(char a1, _BYTE *a2)
{
  return AT24C02_read_bytes_part_7(152, a2, a1, 8);
}
