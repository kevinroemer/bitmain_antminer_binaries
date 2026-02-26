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
  uint8_t sensor_addr[8]; // [sp+15Ch] [bp+14Ch] BYREF
  int8_t data[4]; // [sp+164h] [bp+154h] BYREF
  bool power_on_ctrl; // [sp+168h] [bp+158h]
  uint8_t sensor_dev_addr; // [sp+169h] [bp+159h]
  uint8_t switch_dev_addr; // [sp+16Ah] [bp+15Ah]
  uint8_t sesnor_id; // [sp+16Bh] [bp+15Bh]
  int32_t ret; // [sp+16Ch] [bp+15Ch]
  pattern_runtime_ctx *ctx; // [sp+170h] [bp+160h]
  int i_0; // [sp+174h] [bp+164h]
  int read_fail_cnt; // [sp+178h] [bp+168h]
  uint8_t sleep_counter; // [sp+17Eh] [bp+16Eh]
  uint8_t i; // [sp+17Fh] [bp+16Fh]
  _BYTE vars0[16]; // [sp+180h] [bp+170h] BYREF

  i = 0;
  sleep_counter = 0;
  *(_WORD *)data = -1;
  read_fail_cnt = 0;
  memset(sensor_addr, 0, sizeof(sensor_addr));
  ctx = (pattern_runtime_ctx *)arg;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Start %s\n", "pt_read_temp", "pt_read_temp");
  snprintf(tmp1, 256u, "Start %s", "pt_read_temp");
  log_to_file(tmp1, time_stamp);
  memset(ctx->tempval, 255, sizeof(ctx->tempval));
  if ( !ctx->config->board.switch_sensor.read_from_switch )
  {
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
  }

  pca_switch_disable(g_rt.config->chain, 112u);

LABEL_x9700:
  if ( ctx->read_temp )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= ctx->config->board.sensor.sensor_num )
      {
        if ( g_pwm_enable )
        {
          sweep_set_pwm_by_temp();
        }

        for ( i_0 = 0; i_0 <= 3; ++i_0 )
        {
          realtime_speed = fan_get_realtime_speed((bitmain_fan_id_e)i_0);
          *(_DWORD *)&vars0[4 * i_0 - 52] = realtime_speed;
        }

        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : fan:[%d][%d][%d][%d]\n", "pt_read_temp", speed[0], speed[1], speed[2], speed[3]);
        snprintf(tmp1, 256u, "fan:[%d][%d][%d][%d]", speed[0], speed[1], speed[2], speed[3]);
        log_to_file(tmp1, time_stamp);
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
        goto LABEL_x9700;
      }

      if ( !ctx->config->board.switch_sensor.read_from_switch )
      {
        break;
      }

      sesnor_id = ctx->config->board.switch_sensor.switch_sensor_info[i].channel_id;
      switch_dev_addr = ctx->config->board.switch_sensor.switch_addr;
      sensor_dev_addr = ctx->config->board.switch_sensor.switch_sensor_info[i].sensor_addr;
      power_on_ctrl = ctx->config->board.switch_sensor.switch_sensor_info[i].power_supply_ctrlboard;
      if ( power_on_ctrl || is_power_on )
      {
        memset(data, 255, 2u);
        if ( pca_switch_read(g_rt.config->chain, sesnor_id, switch_dev_addr, sensor_dev_addr, data, &data[1]) )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Read switch sensor fail,sesnor_id: %d\n", "pt_read_temp", sesnor_id);
          snprintf(tmp1, 256u, "Read switch sensor fail,sesnor_id: %d", sesnor_id);
          log_to_file(tmp1, time_stamp);
          ++read_fail_cnt;
        }

        else if ( data[0] == -1 || !data[0] )
        {
          ++read_fail_cnt;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Read sensor[%d] fail,addr: %d\n", "pt_read_temp", i, sensor_dev_addr);
          snprintf(tmp1, 256u, "Read sensor[%d] fail,addr: %d", i, sensor_dev_addr);
          log_to_file(tmp1, time_stamp);
        }
        else
        {
          ctx->tempval[i] = data[0];
          if ( sleep_counter <= 2u || !(sleep_counter % 3u) )
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : temp [%d] %d %d\n", "pt_read_temp", i, data[0], data[1]);
            snprintf(tmp1, 256u, "temp [%d] %d %d", i, data[0], data[1]);
            log_to_file(tmp1, time_stamp);
          }
        }

LABEL_x9446:
        usleep(10u);
        continue;
      }
    }

    if ( tsensor_read(g_rt.config->chain, vars0[i - 36], g_rt.config->board.sensor.sensor_reg_addr, (uint8_t *)data, 2u) == 2 )
    {
      if ( data[0] == -1 || !data[0] )
      {
        ++read_fail_cnt;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Read sensor[%d] fail,addr: %d\n", "pt_read_temp", i, (unsigned __int8)vars0[i - 36]);
        snprintf(tmp1, 256u, "Read sensor[%d] fail,addr: %d", i, (unsigned __int8)vars0[i - 36]);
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
      printf("%s : Read sensor[%d] fail,addr: %d\n", "pt_read_temp", i, (unsigned __int8)vars0[i - 36]);
      snprintf(tmp1, 256u, "Read sensor[%d] fail,addr: %d", i, (unsigned __int8)vars0[i - 36]);
      log_to_file(tmp1, time_stamp);
      ++read_fail_cnt;
    }

    goto LABEL_x9446;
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
