unsigned int V9_print_lcd()
{
  _DWORD s[4]; // [sp+Ch] [bp+4h] BYREF
  char v2; // [sp+1Ch] [bp+14h]

  if ( set_address_test_result <= 0 )
  {
    write_lcd_no_memset(0, (int)"Address NG      ", 16u);
  }
  else
  {
    write_lcd_no_memset(0, (int)"Address OK      ", 16u);
  }

  memset(s, 0, sizeof(s));
  v2 = 0;
  sprintf(
    (char *)s,
    "Pattern %c %c %c   ",
    (unsigned __int8)nonce_test_asic_result[0],
    (unsigned __int8)byte_483E5,
    (unsigned __int8)byte_483E6);
  write_lcd_no_memset(1u, (int)s, 16u);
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
