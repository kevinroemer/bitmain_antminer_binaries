int __fastcall calculate_asic_number(unsigned int actual_asic_number)
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  if ( actual_asic_number != 1 && actual_asic_number != 2 )
  {
    if ( actual_asic_number - 3 > 1 )
    {
      if ( actual_asic_number - 5 > 3 )
      {
        if ( actual_asic_number - 9 > 7 )
        {
          if ( actual_asic_number - 17 > 15 )
          {
            if ( actual_asic_number - 33 > 31 )
            {
              if ( actual_asic_number - 65 > 63 )
              {
                if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
                {
                  snprintf(tmp42, 2048u, "actual_asic_number = %d, but it is error\n", actual_asic_number);
                  applog(7, tmp42, 0);
                  return -1;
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
    else
    {
      return 4;
    }
  }

  return actual_asic_number;
}
