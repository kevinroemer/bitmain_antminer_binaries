void get_all_fan_speed()
{
  bitmain_fan_id_e i; // [sp+Ch] [bp+4h]

  for ( i = FAN1; i <= FAN6 && fan_get_realtime_speed(i) != -1; ++i )
  {
    fan_get_max_num();
    fan_get_max_speed(i);
    sub_4B38C("fan [%d:%d] speed cur = %d, max = %d\n");
  }
}
