int __fastcall set_temperature_offset_value(unsigned __int8 a1, unsigned __int8 a2, int a3)
{
  printf("\n--- %s\n", "set_temperature_offset_value");
  write_temperature_offset_PIC16F1704(a1, a2, a3);
  return usleep(100000u);
}
