int __fastcall AT24C02_save_voltage(char a1, unsigned __int8 a2)
{
  printf("\n--- %s\n", "AT24C02_save_voltage");
  AT24C02_write_one_byte(144u, a2, a1);
  return printf("%s: voltage = 0x%02x\n", "AT24C02_save_voltage", a2);
}
