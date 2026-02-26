int __fastcall calculate_core_number(int result)
{
  if ( result != 1 && result != 2 )
  {
    if ( (unsigned int)(result - 3) <= 1 )
    {
      return 4;
    }

    else if ( (unsigned int)(result - 5) > 3 )
    {
      if ( (unsigned int)(result - 9) > 7 )
      {
        if ( (unsigned int)(result - 17) > 15 )
        {
          if ( (unsigned int)(result - 33) > 31 )
          {
            if ( (unsigned int)(result - 65) > 63 )
            {
              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                return calculate_core_number_part_11(result);
              }
              else
              {
                return -1;
              }
            }
            else
            {
              return 128;
            }
          }
          else
          {
            return 64;
          }
        }
        else
        {
          return 32;
        }
      }
      else
      {
        return 16;
      }
    }
    else
    {
      return 8;
    }
  }

  return result;
}
