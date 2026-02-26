void get_all_fan_speed()
{
  int32_t max_num; // r5
  int32_t max_speed; // r0
  int32_t speed; // [sp+8h] [bp+0h]
  bitmain_fan_id_e i; // [sp+Ch] [bp+4h]

  for ( i = FAN1; i <= FAN6; ++i )
  {
    speed = fan_get_realtime_speed(i);
    if ( speed == -1 )
    {
      break;
    }

    max_num = fan_get_max_num();
    max_speed = fan_get_max_speed(i);
    printf("fan [%d:%d] speed cur = %d, max = %d\n", i + 1, max_num, speed, max_speed);
  }
}
