void __cdecl travel_array(uint16_t (*array)[9])
{
  int i; // [sp+8h] [bp+8h]
  int j; // [sp+Ch] [bp+Ch]

  for ( j = 0; j <= 11; ++j )
  {
    for ( i = 0; i <= 8; ++i )
    {
      printf("IC[%03d]:%d ", 108 * j / 12 + i, (*array)[9 * j + i]);
    }

    putchar(10);
  }
}
