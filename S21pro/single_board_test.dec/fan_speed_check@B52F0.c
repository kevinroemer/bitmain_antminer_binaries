int fan_speed_check()
{
  int32_t realtime_speed; // r0
  char time_stamp[48]; // [sp+18h] [bp+0h] BYREF
  char tmp1[256]; // [sp+48h] [bp+30h] BYREF
  int speed[4]; // [sp+148h] [bp+130h] BYREF
  int i; // [sp+158h] [bp+140h]
  int fan_speed; // [sp+15Ch] [bp+144h]
  int fan_state; // [sp+160h] [bp+148h]
  int time; // [sp+164h] [bp+14Ch]
  _DWORD vars0[4]; // [sp+168h] [bp+150h] BYREF

  for ( time = 0; time <= 45; ++time )
  {
    fan_state = 0;
    fan_speed = 0;
    memset(speed, 0, sizeof(speed));
    for ( i = 0; i <= 3; ++i )
    {
      realtime_speed = fan_get_realtime_speed((bitmain_fan_id_e)i);
      vars0[i - 8] = realtime_speed;
      if ( vars0[i - 8] == -1 )
      {
        break;
      }

      fan_speed += vars0[i - 8];
      if ( (int)vars0[i - 8] > 5000 )
      {
        ++fan_state;
      }
    }

    if ( fan_state == 4 && Local_Config_Information->Test_Info.Fan.Fan_Limit <= fan_speed )
    {
      return 1;
    }

    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F41E0, time_stamp);
    printf(
      "%s : fan speed:[%d][%d][%d][%d],%d<%d\n",
      "fan_speed_check",
      speed[0],
      speed[1],
      speed[2],
      speed[3],
      fan_speed,
      Local_Config_Information->Test_Info.Fan.Fan_Limit);
    snprintf(
      tmp1,
      256u,
      "fan speed:[%d][%d][%d][%d],%d<%d",
      speed[0],
      speed[1],
      speed[2],
      speed[3],
      fan_speed,
      Local_Config_Information->Test_Info.Fan.Fan_Limit);
    log_to_file(tmp1, time_stamp);
    sleep(1u);
  }

  return 0;
}
