unsigned int V9_print_lcd()
{
  int v1; // [sp+4h] [bp-4h]
  char v2[16]; // [sp+8h] [bp+0h] BYREF

  if ( set_address_test_result <= 0 )
  {
    write_lcd_no_memset(0, (int)"Address NG      ", 16u);
  }
  else
  {
    write_lcd_no_memset(0, (int)"Address OK      ", 16u);
  }

  memset(v2, 0, sizeof(v2));
  sprintf(
    v2,
    "Pattern %c %c %c %c ",
    (unsigned __int8)nonce_test_asic_result[0],
    (unsigned __int8)byte_47E55,
    (unsigned __int8)byte_47E56,
    v1);
  write_lcd_no_memset(1u, (int)v2, 16u);
  if ( read_temp_test_result <= 0 )
  {
    write_lcd_no_memset(2u, (int)"Sensor NG       ", 16u);
  }
  else
  {
    write_lcd_no_memset(2u, (int)"Sensor OK       ", 16u);
  }

  if ( tempture_value_test_result <= 0 )
  {
    return write_lcd_no_memset(3u, (int)"Temperature NG  ", 16u);
  }
  else
  {
    return write_lcd_no_memset(3u, (int)"Temperature OK  ", 16u);
  }
}
