void check_fan_beforeInit()
{
  char tmp42[2048]; // [sp+8h] [bp+0h] BYREF
  unsigned int fan_speed; // [sp+908h] [bp+900h] BYREF
  unsigned __int8 fan_id; // [sp+90Fh] [bp+907h] BYREF
  int j; // [sp+910h] [bp+908h]
  int i; // [sp+914h] [bp+90Ch]

  i = 0;
  fan_id = 0;
  for ( j = 0; j <= 1; ++j )
  {
    for ( i = 0; i <= 7; ++i )
    {
      if ( get_fan_speed(&fan_id, &fan_speed) != -1 )
      {
        dev->fan_speed_value[fan_id] = 120 * fan_speed;
        if ( !fan_speed || dev->fan_exist[fan_id] )
        {
          if ( !fan_speed && dev->fan_exist[fan_id] == 1 )
          {
            dev->fan_exist[fan_id] = 0;
            --dev->fan_num;
            dev->fan_exist_map = (1 << fan_id == 0) & (unsigned __int8)dev->fan_exist_map;
          }
        }
        else
        {
          dev->fan_exist[fan_id] = 1;
          ++dev->fan_num;
          dev->fan_exist_map |= 1 << fan_id;
        }

        if ( dev->fan_exist[fan_id] == 1 && print_num_12771 <= 99 )
        {
          ++print_num_12771;
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "get fan[%d] speed=%d\n", fan_id, dev->fan_speed_value[fan_id]);
            applog(5, tmp42, 0);
          }

          if ( print_num_12771 > 99 && (use_syslog || opt_log_output || opt_log_level > 4) )
          {
            strcpy(tmp42, "Fatal Error: some Fan lost or Fan speed low!\n");
            applog(5, tmp42, 0);
          }
        }

        if ( dev->fan_speed_top1 < dev->fan_speed_value[fan_id] )
        {
          dev->fan_speed_top1 = dev->fan_speed_value[fan_id];
        }

        if ( dev->fan_speed_low1 > dev->fan_speed_value[fan_id] && dev->fan_speed_value[fan_id] || !dev->fan_speed_low1 )
        {
          dev->fan_speed_low1 = dev->fan_speed_value[fan_id];
        }
      }
    }
  }
}
