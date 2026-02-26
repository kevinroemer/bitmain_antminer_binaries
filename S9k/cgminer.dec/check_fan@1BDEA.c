int check_fan()
{
  unsigned int fan_speed; // [sp+14h] [bp+4h] BYREF
  unsigned __int8 fan_id; // [sp+1Bh] [bp+Bh] BYREF
  FILE *pFile; // [sp+1Ch] [bp+Ch]
  FILE *pFile_0; // [sp+20h] [bp+10h]
  int i; // [sp+24h] [bp+14h]

  fan_id = 0;
  dev->fan_speed_top1 = 0;
  dev->fan_speed_low1 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i > 7 )
    {
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "%s:%d:%s: fan num = %d\n", "driver-btm-soc.c", 1026, "check_fan", dev->fan_num);
        }

        fclose(pFile_0);
      }

      return dev->fan_num;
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

      if ( dev->fan_speed_value[fan_id] < 500 && dev->fan_exist[fan_id] == 1 )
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
        1021,
        "check_fan",
        fan_id,
        dev->fan_speed_value[fan_id]);
    }

    fclose(pFile);
  }

  return -1;
}
