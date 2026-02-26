uint32_t __cdecl calculate_core_number(uint32_t actual_core_number)
{
  uint32_t actual_core_numbera; // [sp+4h] [bp+4h]
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  uint32_t i; // [sp+83Ch] [bp+83Ch]

  actual_core_numbera = actual_core_number;
  i = 0;
  if ( actual_core_number == 1 )
  {
    return 1;
  }

  if ( actual_core_numbera == 2 )
  {
    return 2;
  }

  if ( actual_core_numbera > 2 && actual_core_numbera <= 4 )
  {
    return 4;
  }

  if ( actual_core_numbera > 4 && actual_core_numbera <= 8 )
  {
    return 8;
  }

  if ( actual_core_numbera > 8 && actual_core_numbera <= 16 )
  {
    return 16;
  }

  if ( actual_core_numbera > 16 && actual_core_numbera <= 32 )
  {
    return 32;
  }

  if ( actual_core_numbera > 32 && actual_core_numbera <= 64 )
  {
    return 64;
  }

  if ( actual_core_numbera > 64 && actual_core_numbera <= 128 )
  {
    return 128;
  }

  if ( actual_core_numbera > 128 && actual_core_numbera <= 256 )
  {
    return 256;
  }

  if ( actual_core_numbera > 256 && actual_core_numbera <= 512 )
  {
    return 512;
  }

  if ( actual_core_numbera > 512 && actual_core_numbera <= 1024 )
  {
    return 1024;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: actual_core_number = %d, bigger than 1024\n", "calculate_core_number", actual_core_numbera);
  snprintf(tmp1, 2048u, "actual_core_number = %d, bigger than 1024", actual_core_numbera);
  log_to_file(tmp1, time_stamp);
  return 0;
}
