int __fastcall calculate_core_number(unsigned int actual_core_number)
{
  if ( actual_core_number != 1 && actual_core_number != 2 )
  {
    if ( actual_core_number - 3 <= 1 )
    {
      return 4;
    }

    else if ( actual_core_number - 5 <= 3 )
    {
      return 8;
    }

    else if ( actual_core_number - 9 <= 7 )
    {
      return 16;
    }

    else if ( actual_core_number - 17 <= 15 )
    {
      return 32;
    }

    else if ( actual_core_number - 33 <= 31 )
    {
      return 64;
    }

    else if ( actual_core_number - 65 <= 63 )
    {
      return 128;
    }

    else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      return calculate_core_number_0(actual_core_number);
    }
    else
    {
      return -1;
    }
  }

  return actual_core_number;
}
