void *__cdecl pt_read_temp(void *arg)
{
  int32_t realtime_speed; // r0
  int8_t max_value; // r4
  int8_t min_value; // r0
  int v4; // r4
  int v5; // r0
  int v6; // r4
  int v7; // r0
  pthread_t v8; // r0
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+3Ch] BYREF
  int speed[4]; // [sp+14Ch] [bp+13Ch]
  uint8_t sensor_addr[4]; // [sp+15Ch] [bp+14Ch] BYREF
  int8_t data[4]; // [sp+160h] [bp+150h] BYREF
  int32_t ret; // [sp+164h] [bp+154h]
  pattern_runtime_ctx *ctx; // [sp+168h] [bp+158h]
  int i_0; // [sp+16Ch] [bp+15Ch]
  int read_fail_cnt; // [sp+170h] [bp+160h]
  uint8_t sleep_counter; // [sp+176h] [bp+166h]
  uint8_t i; // [sp+177h] [bp+167h]
  _BYTE vars0[16]; // [sp+178h] [bp+168h] BYREF

  i = 0;
  sleep_counter = 0;
  *(_WORD *)data = -1;
  read_fail_cnt = 0;
  *(_WORD *)sensor_addr = 0;
  ctx = (pattern_runtime_ctx *)arg;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Start %s\n", "pt_read_temp", "pt_read_temp");
  snprintf(tmp1, 256u, "Start %s", "pt_read_temp");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < ctx->config->board.sensor.sensor_num; ++i )
  {
    sensor_addr[i] = g_rt.config->board.sensor.sensor_addr[i] + g_rt.config->board.sensor.sensor_i2c_addr;
  }

  ret = tsensor_open(g_rt.config->chain, sensor_addr, ctx->config->board.sensor.sensor_num);
  if ( ret < 0 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %s: chain %d tsensor_open failed\n", "pt_read_temp", "pt_read_temp", g_rt.config->chain);
    snprintf(tmp1, 256u, "%s: chain %d tsensor_open failed", "pt_read_temp", g_rt.config->chain);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : WARNING CAN NOT OPEN TEMP SENSOR ...\n", "pt_read_temp");
    strcpy(tmp1, "WARNING CAN NOT OPEN TEMP SENSOR ...");
    log_to_file(tmp1, time_stamp);
    err_exit("sensor err");
  }

  while ( ctx->read_temp )
  {
    for ( i = 0; i < ctx->config->board.sensor.sensor_num; ++i )
    {
      memset(data, -1, 2u);
      if ( tsensor_read(
             g_rt.config->chain,
             vars0[i - 28],
             g_rt.config->board.sensor.sensor_reg_addr,
             (uint8_t *)data,
             2u) == 2 )
      {
        if ( data[0] == -1 || !data[0] )
        {
          ++read_fail_cnt;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Read sensor[%d] fail,addr: %d\n", "pt_read_temp", i, (unsigned __int8)vars0[i - 28]);
          snprintf(tmp1, 256u, "Read sensor[%d] fail,addr: %d", i, (unsigned __int8)vars0[i - 28]);
          log_to_file(tmp1, time_stamp);
        }
        else
        {
          ctx->tempval[i] = data[0];
          if ( sleep_counter <= 2u || !(sleep_counter % 3u) )
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : temp [%d] %d\n", "pt_read_temp", i, data[0]);
            snprintf(tmp1, 256u, "temp [%d] %d", i, data[0]);
            log_to_file(tmp1, time_stamp);
          }
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Read sensor[%d] fail,addr: %d\n", "pt_read_temp", i, (unsigned __int8)vars0[i - 28]);
        snprintf(tmp1, 256u, "Read sensor[%d] fail,addr: %d", i, (unsigned __int8)vars0[i - 28]);
        log_to_file(tmp1, time_stamp);
        ++read_fail_cnt;
      }
    }

    if ( g_pwm_enable )
    {
      sweep_set_pwm_by_temp();
    }

    for ( i_0 = 0; i_0 <= 3; ++i_0 )
    {
      realtime_speed = fan_get_realtime_speed((bitmain_fan_id_e)i_0);
      *(_DWORD *)&vars0[4 * i_0 - 44] = realtime_speed;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : fan:[%d][%d][%d][%d]\n", "pt_read_temp", speed[0], speed[1], speed[2], speed[3]);
    snprintf(tmp1, 256u, "fan:[%d][%d][%d][%d]", speed[0], speed[1], speed[2], speed[3]);
    log_to_file(tmp1, time_stamp);
    if ( read_fail_cnt > 0 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : WARNING READ TEMP SENSOR ERR...\n", "pt_read_temp");
      strcpy(tmp1, "WARNING READ TEMP SENSOR ERR...");
      log_to_file(tmp1, time_stamp);
      err_exit("sensor err");
    }

    max_value = pf_get_max_value(g_rt.tempval, g_rt.config->board.sensor.sensor_num);
    min_value = pf_get_min_value(g_rt.tempval, g_rt.config->board.sensor.sensor_num);
    if ( !board_temp_protect_check(max_value, min_value) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : WARNING TEMP OUT OF PROTECT...\n", "pt_read_temp");
      strcpy(tmp1, "WARNING TEMP OUT OF PROTECT...");
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      v4 = pf_get_max_value(g_rt.tempval, g_rt.config->board.sensor.sensor_num);
      v5 = pf_get_min_value(g_rt.tempval, g_rt.config->board.sensor.sensor_num);
      printf("%s : WARNING temp max:%d,temp min:%d\n", "pt_read_temp", v4, v5);
      v6 = pf_get_max_value(g_rt.tempval, g_rt.config->board.sensor.sensor_num);
      v7 = pf_get_min_value(g_rt.tempval, g_rt.config->board.sensor.sensor_num);
      snprintf(tmp1, 256u, "WARNING temp max:%d,temp min:%d", v6, v7);
      log_to_file(tmp1, time_stamp);
      err_exit("temp high");
    }

    sleep(1u);
    ++sleep_counter;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s stop\n", "pt_read_temp", "pt_read_temp");
  snprintf(tmp1, 256u, "%s stop", "pt_read_temp");
  log_to_file(tmp1, time_stamp);
  v8 = pthread_self();
  pthread_detach(v8);
  return nullptr;
}
