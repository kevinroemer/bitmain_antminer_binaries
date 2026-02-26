int __fastcall calculate_core_number(unsigned int actual_core_number)
{
  unsigned int i; // r3

  if ( actual_core_number )
  {
    if ( actual_core_number <= 1 )
    {
      return 1;
    }
    else
    {
      for ( i = 1; i < actual_core_number; i *= 2 )
      {
        ;
      }

      return i;
    }
  }
  else
  {
    printf("%s line %d: Note actual_core_num is 0!\n", "calculate_core_number", 314);
    return 0;
  }
}
