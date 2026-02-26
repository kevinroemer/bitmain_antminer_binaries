int __cdecl wait_board_temp(int8_t *tempval, int8_t sensor_num, int32_t target_temp)
{
  char tmp42[256]; // [sp+18h] [bp+10h] BYREF
  int k; // [sp+118h] [bp+110h]
  int32_t temp; // [sp+11Ch] [bp+114h]

  sub_4B58C(tmp42, 256u, "wait board temp come to %d");
  sub_4B504(tmp42);
  temp = pf_get_max_value(tempval, sensor_num);
  k = 0;
  if ( target_temp )
  {
    while ( temp < target_temp )
    {
      temp = pf_get_max_value(tempval, sensor_num);
      sub_4B4C8(1u);
      if ( !(++k % 5) )
      {
        sub_4B58C(tmp42, 256u, "get curr board min temp:%d, loop time %ds");
        sub_4B504(tmp42);
      }

      if ( k > 300 )
      {
        sub_4B38C("can not warm up to target temp:%d!!!");
        return -1;
      }
    }
  }

  return 0;
}
