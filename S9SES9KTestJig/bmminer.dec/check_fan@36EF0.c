void check_fan()
{
  all_parameters *v0; // r2
  all_parameters *v1; // r2
  unsigned int fan_speed; // [sp+0h] [bp+0h] BYREF
  unsigned __int8 fan_id; // [sp+7h] [bp+7h] BYREF
  int j; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  i = 0;
  j = 0;
  fan_id = 0;
  v0 = dev;
  *(_DWORD *)&dev->temp_num = (unsigned __int8)*(_DWORD *)&dev->temp_num;
  HIBYTE(v0->fan_speed_top1) = 0;
  v1 = dev;
  *(unsigned int *)((char *)&dev->fan_speed_top1 + 3) = (unsigned __int8)*(unsigned int *)((char *)&dev->fan_speed_top1
                                                                                         + 3);
  HIBYTE(v1->fan_speed_low1) = 0;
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
