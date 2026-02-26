int __cdecl calculate_core_number(unsigned int actual_core_number)
{
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  int i; // [sp+80Ch] [bp+80Ch]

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

  if ( actual_core_number > 128 && actual_core_number <= 208 )
  {
    return 256;
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "actual_core_number = %d, but it is error\n", actual_core_number);
    applog(7, tmp42, 0);
  }

  return -1;
}
