void __cdecl dozero(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *v5; // r3
  char *v6; // r3
  char *v7; // r3
  bool dosum; // [sp+19h] [bp+11h]
  bool bs; // [sp+1Ah] [bp+12h]
  bool all; // [sp+1Bh] [bp+13h]
  char *sum; // [sp+1Ch] [bp+14h]

  if ( param && *param )
  {
    sum = strchr(param, 44);
    if ( sum )
    {
      v5 = sum++;
      *v5 = 0;
    }

    if ( sum && *sum )
    {
      all = 0;
      bs = 0;
      if ( !strcasecmp(param, "all") )
      {
        all = 1;
      }
      else
      {
        bs = strcasecmp(param, "bestshare") == 0;
      }

      if ( !all && !bs )
      {
        message(io_data, 95, 0, param, isjson);
      }
      else
      {
        *sum = tolower((unsigned __int8)*sum);
        if ( *sum == 116 || *sum == 102 )
        {
          dosum = *sum == 116;
          if ( *sum == 116 )
          {
            print_summary();
          }

          if ( all )
          {
            zero_stats();
          }

          if ( bs )
          {
            zero_bestshare();
          }

          if ( dosum )
          {
            if ( all )
            {
              v6 = "All";
            }
            else
            {
              v6 = "BestShare";
            }

            message(io_data, 96, 0, v6, isjson);
          }
          else
          {
            if ( all )
            {
              v7 = "All";
            }
            else
            {
              v7 = "BestShare";
            }

            message(io_data, 97, 0, v7, isjson);
          }
        }
        else
        {
          message(io_data, 76, 0, nullptr, isjson);
        }
      }
    }
    else
    {
      message(io_data, 75, 0, nullptr, isjson);
    }
  }
  else
  {
    message(io_data, 94, 0, nullptr, isjson);
  }
}
