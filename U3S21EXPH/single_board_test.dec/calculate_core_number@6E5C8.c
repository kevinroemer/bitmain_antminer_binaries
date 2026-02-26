uint32_t __cdecl calculate_core_number(uint32_t actual_core_number)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  uint32_t i; // [sp+83Ch] [bp+83Ch]

  i = 0;
  if ( actual_core_number == 1 )
  {
    return 1;
  }

  if ( actual_core_number == 2 )
  {
    return 2;
  }

  if ( actual_core_number > 2 && actual_core_number <= 4 )
  {
    return 4;
  }

  if ( actual_core_number > 4 && actual_core_number <= 8 )
  {
    return 8;
  }

  if ( actual_core_number > 8 && actual_core_number <= 16 )
  {
    return 16;
  }

  if ( actual_core_number > 16 && actual_core_number <= 32 )
  {
    return 32;
  }

  if ( actual_core_number > 32 && actual_core_number <= 64 )
  {
    return 64;
  }

  if ( actual_core_number > 64 && actual_core_number <= 128 )
  {
    return 128;
  }

  if ( actual_core_number > 128 && actual_core_number <= 256 )
  {
    return 256;
  }

  if ( actual_core_number > 256 && actual_core_number <= 512 )
  {
    return 512;
  }

  if ( actual_core_number > 512 && actual_core_number <= 1024 )
  {
    return 1024;
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: actual_core_number = %d, bigger than 1024\n");
  sub_4B58C(tmp1, 2048u, "actual_core_number = %d, bigger than 1024");
  log_to_file(tmp1, time_stamp);
  return 0;
}
