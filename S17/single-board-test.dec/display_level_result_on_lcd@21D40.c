void display_level_result_on_lcd()
{
  char Voltage_char[12]; // [sp+0h] [bp-Ch] BYREF

  memset(Voltage_char, 32, 5);
  sprintf(Voltage_char, "%2d", pattern_test_time + 1);
  lcd_buffer[10] = Voltage_char[0];
  lcd_buffer[11] = Voltage_char[1];
  lcd_buffer[12] = Voltage_char[2];
  write_lcd(0, lcd_buffer, 16u);
  printf("Level: %d\n\n", pattern_test_time + 1);
}
