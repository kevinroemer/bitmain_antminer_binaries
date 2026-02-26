void __cdecl get_temperature_offset_value(unsigned __int8 chain, unsigned __int8 *value)
{
  AT24C02_read_bytes(152u, value, chain, 8u);
}
