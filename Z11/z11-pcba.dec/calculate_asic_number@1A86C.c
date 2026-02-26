int __fastcall calculate_asic_number(unsigned int a1)
{
  char s[1024]; // [sp+Ch] [bp+Ch] BYREF
  int v4; // [sp+40Ch] [bp+40Ch]

  v4 = 0;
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

  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(s, 1024u, "actual_asic_number = %d, but it is error\n", a1);
      applog(4, s, 0);
    }
  }

  return -1;
}
