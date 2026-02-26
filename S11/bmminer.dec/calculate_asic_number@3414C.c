int __fastcall calculate_asic_number(int result)
{
  char v1[2052]; // [sp+0h] [bp-804h] BYREF

  if ( result != 1 && result != 2 )
  {
    if ( (unsigned int)(result - 3) > 1 )
    {
      if ( (unsigned int)(result - 5) > 3 )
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
                  snprintf(v1, 2048u, "actual_asic_number = %d, but it is error\n", result);
                  applog(7, v1, 0);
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

  return result;
}
