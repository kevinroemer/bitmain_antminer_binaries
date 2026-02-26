void get_all_fan_speed()
{
  int32_t speed; // [sp+0h] [bp+0h]
  bitmain_fan_id_e i; // [sp+4h] [bp+4h]

  printf("fan:");
  for ( i = FAN1; i <= FAN4; ++i )
  {
    speed = fan_get_realtime_speed(i);
    if ( speed == -1 )
    {
      break;
    }

    printf("[%d:%d] ", i, speed);
  }

  putchar(10);
}
