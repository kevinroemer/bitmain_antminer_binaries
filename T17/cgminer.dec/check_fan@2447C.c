int check_fan()
{
  unsigned int fan_speed; // [sp+10h] [bp-14h] BYREF
  unsigned __int8 fan_id; // [sp+17h] [bp-Dh] BYREF
  FILE *pFile; // [sp+18h] [bp-Ch]
  int i; // [sp+1Ch] [bp-8h]

  fan_id = 0;
  dev->fan_speed_top1 = 0;
  dev->fan_speed_low1 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i > 7 )
    {
      return 1;
    }

    if ( get_fan_speed(&fan_id, &fan_speed) != -1 )
    {
      dev->fan_speed_value[fan_id] = 120 * fan_speed;
      if ( !fan_speed || dev->fan_exist[fan_id] )
      {
        if ( !fan_speed && dev->fan_exist[fan_id] == 1 )
        {
          dev->fan_exist[fan_id] = 0;
          --dev->fan_num;
          dev->fan_exist_map &= ~(1 << fan_id);
        }
      }
      else
      {
        dev->fan_exist[fan_id] = 1;
        ++dev->fan_num;
        dev->fan_exist_map |= 1 << fan_id;
      }

      if ( dev->fan_speed_top1 < dev->fan_speed_value[fan_id] )
      {
        dev->fan_speed_top1 = dev->fan_speed_value[fan_id];
      }

      if ( dev->fan_speed_low1 > dev->fan_speed_value[fan_id] && dev->fan_speed_value[fan_id] || !dev->fan_speed_low1 )
      {
        dev->fan_speed_low1 = dev->fan_speed_value[fan_id];
      }

      if ( dev->fan_speed_value[fan_id] <= 500 && dev->fan_exist[fan_id] == 1 )
      {
        break;
      }
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: check FAN Speed Error: fan[%d] speed=%d\n",
        "driver-btm-soc.c",
        1410,
        "check_fan",
        fan_id,
        dev->fan_speed_value[fan_id]);
    }

    fclose(pFile);
  }

  return 0;
}
