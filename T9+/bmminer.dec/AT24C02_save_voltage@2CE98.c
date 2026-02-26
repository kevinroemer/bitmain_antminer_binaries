void __fastcall AT24C02_save_voltage(unsigned __int8 which_iic, unsigned __int8 voltage)
{
  int v3; // r4

  v3 = voltage;
  printf("\n--- %s\n", "AT24C02_save_voltage");
  AT24C02_write_one_byte(144u, v3, which_iic);
  j_printf("%s: voltage = 0x%02x\n", "AT24C02_save_voltage", v3);
}
