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
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[256]; // [sp+48h] [bp+38h] BYREF
  int speed[4]; // [sp+148h] [bp+138h]
  uint8_t sensor_addr[2]; // [sp+158h] [bp+148h]
  int8_t data[4]; // [sp+15Ch] [bp+14Ch] BYREF
  pattern_runtime_ctx *ctx; // [sp+160h] [bp+150h]
  int power_by_ctrborad_sensor; // [sp+164h] [bp+154h]
  int i_0; // [sp+168h] [bp+158h]
  int idx; // [sp+16Ch] [bp+15Ch]
  int read_fail_cnt; // [sp+170h] [bp+160h]
  uint8_t sleep_counter; // [sp+176h] [bp+166h]
  uint8_t i; // [sp+177h] [bp+167h]
  _BYTE vars0[16]; // [sp+178h] [bp+168h] BYREF

  i = 0;
  sleep_counter = 0;
  *(_WORD *)data = -1;
  read_fail_cnt = 0;
  power_by_ctrborad_sensor = 1;
  idx = 0;
  *(_WORD *)sensor_addr = 0;
  ctx = (pattern_runtime_ctx *)arg;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Start %s, sensor num:%d\n", "pt_read_temp", "pt_read_temp", ctx->config->board.sensor.sensor_num);
  snprintf(tmp1, 256u, "Start %s, sensor num:%d", "pt_read_temp", ctx->config->board.sensor.sensor_num);
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < ctx->config->board.sensor.sensor_num; ++i )
  {
    sensor_addr[i] = g_rt.config->board.sensor.sensor_addr[i] + g_rt.config->board.sensor.sensor_i2c_addr;
  }

  pca_switch_disable(g_rt.config->chain, 112u);
  while ( ctx->read_temp )
  {
    for ( i = 0; i < ctx->config->board.sensor.sensor_num; ++i )
    {
      idx = i;
      if ( !g_rt.read_sensor_power_by_hashboard )
      {
        idx = power_by_ctrborad_sensor;
      }

      memset(data, 0, 2u);
      pca_switch_disable(0, 112u);
      pca_switch_read(g_rt.config->chain, idx, 112u, 76u, data, &data[1]);
      if ( data[0] == -1 || !data[0] )
      {
        ++read_fail_cnt;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Read sensor[%d] fail,addr: %d\n", "pt_read_temp", i, (unsigned __int8)vars0[i - 32]);
        snprintf(tmp1, 256u, "Read sensor[%d] fail,addr: %d", i, (unsigned __int8)vars0[i - 32]);
        log_to_file(tmp1, time_stamp);
      }
      else
      {
        ctx->tempval[i] = data[0];
        if ( sleep_counter <= 2u || !(sleep_counter % 3u) )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : senosr[%d]  local_temp[%d] remote_temp[%d]\n", "pt_read_temp", i, data[0], data[1]);
          snprintf(tmp1, 256u, "senosr[%d]  local_temp[%d] remote_temp[%d]", i, data[0], data[1]);
          log_to_file(tmp1, time_stamp);
        }
      }
    }

    if ( g_pwm_enable )
    {
      sweep_set_pwm_by_temp();
    }

    for ( i_0 = 0; i_0 <= 3; ++i_0 )
    {
      realtime_speed = fan_get_realtime_speed((bitmain_fan_id_e)i_0);
      *(_DWORD *)&vars0[4 * i_0 - 48] = realtime_speed;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : fan:[%d][%d][%d][%d]\n", "pt_read_temp", speed[0], speed[1], speed[2], speed[3]);
    snprintf(tmp1, 256u, "fan:[%d][%d][%d][%d]", speed[0], speed[1], speed[2], speed[3]);
    log_to_file(tmp1, time_stamp);
    if ( read_fail_cnt <= 0 )
    {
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
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : WARNING READ TEMP SENSOR ERR...\n", "pt_read_temp");
      strcpy(tmp1, "WARNING READ TEMP SENSOR ERR...");
      log_to_file(tmp1, time_stamp);
    }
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
