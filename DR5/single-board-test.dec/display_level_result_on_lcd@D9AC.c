int display_level_result_on_lcd()
{
  char s[8]; // [sp+4h] [bp+4h] BYREF
  unsigned int i; // [sp+Ch] [bp+Ch]

  qmemcpy(s, "     ", 5);
  sprintf(s, "%2d", (unsigned __int8)pattern_test_time + 1);
  for ( i = 0; i <= 2; ++i )
  {
    *(_BYTE *)(i + 3377546) = s[i];
  }

  write_lcd(0, 3377536, 16);
  return printf("Level: %d\n\n", (unsigned __int8)pattern_test_time + 1);
}
