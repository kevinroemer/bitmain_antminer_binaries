void __fastcall AT24C02_save_voltage(unsigned __int8 which_iic, unsigned __int8 which_chain, unsigned int voltage)
{
  printf("\n--- %s\n", "AT24C02_save_voltage");
  AT24C02_write_one_byte(144u, voltage, which_iic, which_chain);
  AT24C02_write_one_byte(145u, BYTE1(voltage), which_iic, which_chain);
  j_printf("%s: voltage = 0x%02x\n", "AT24C02_save_voltage", voltage);
}
