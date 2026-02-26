int __fastcall calculate_core_number(unsigned int a1)
{
  if ( a1 == 1 )
  {
    return 1;
  }

  if ( a1 == 2 )
  {
    return 2;
  }

  if ( a1 > 2 && a1 <= 4 )
  {
    return 4;
  }

  if ( a1 > 4 && a1 <= 8 )
  {
    return 8;
  }

  if ( a1 > 8 && a1 <= 16 )
  {
    return 16;
  }

  if ( a1 > 16 && a1 <= 32 )
  {
    return 32;
  }

  if ( a1 > 32 && a1 <= 64 )
  {
    return 64;
  }

  if ( a1 > 64 && a1 <= 128 )
  {
    return 128;
  }

  if ( a1 > 128 && a1 <= 256 )
  {
    return 256;
  }

  if ( a1 > 256 && a1 <= 512 )
  {
    return 512;
  }

  printf("%s: actual_core_number = %d, but it is error\n", "calculate_core_number", a1);
  return -1;
}
