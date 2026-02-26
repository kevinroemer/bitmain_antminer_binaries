void *__cdecl pt_read_temp(void *arg)
{
  uint8_t sensor_on_switch; // r0
  uint8_t v2; // r0
  uint8_t v3; // r0
  uint8_t v4; // r0
  uint32_t v5; // r2
  unsigned int v6; // r3
  pthread_t v7; // r0
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp42[2048]; // [sp+38h] [bp+38h] BYREF
  uint8_t sensor_addr[2]; // [sp+838h] [bp+838h]
  int8_t data[4]; // [sp+84Ch] [bp+84Ch]
  pattern_runtime_ctx *ctx; // [sp+850h] [bp+850h]
  uint8_t i; // [sp+856h] [bp+856h]
  uint8_t sleep_counter; // [sp+857h] [bp+857h]

  i = 0;
  sleep_counter = 0;
  data[0] = 0;
  data[1] = 0;
  *(_WORD *)sensor_addr = 0;
  ctx = (pattern_runtime_ctx *)arg;
  snprintf(tmp42, 256u, "Start %s", "pt_read_temp");
  puts(tmp42);
  while ( ctx->read_temp )
  {
    sensor_on_switch = read_sensor_on_switch(g_rt.config->chain, 0);
    ctx->tempval[0] = sensor_on_switch;
    v2 = read_sensor_on_switch(g_rt.config->chain, 1);
    ctx->tempval[1] = v2;
    v3 = read_sensor_on_switch(g_rt.config->chain, 2);
    ctx->tempval[2] = v3;
    v4 = read_sensor_on_switch(g_rt.config->chain, 3);
    ctx->tempval[3] = v4;
    read_sensor_on_switch(g_rt.config->chain, 4);
    read_sensor_on_switch(g_rt.config->chain, 5);
    read_sensor_on_switch(g_rt.config->chain, 6);
    read_sensor_on_switch(g_rt.config->chain, 7);
    read_sensor_on_switch(g_rt.config->chain, 8);
    read_sensor_on_switch(g_rt.config->chain, 9);
    read_sensor_on_switch(g_rt.config->chain, 10);
    read_sensor_on_switch(g_rt.config->chain, 11);
    if ( ctx->config->board.sensor.sensor_num == 2 && ctx->tempval[0] - ctx->tempval[1] > 3 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Water flow reversal!\n", "pt_read_temp");
      strcpy(tmp42, "Water flow reversal!");
      log_to_file(tmp42, time_stamp);
      if ( g_sweep_err_code )
      {
        v5 = g_sweep_err_code;
      }
      else
      {
        v5 = 6;
      }

      g_sweep_err_code = v5;
      bitmain_power_off();
    }

    sleep_counter = 0;
    while ( ctx->read_temp )
    {
      v6 = sleep_counter++;
      if ( v6 > 19 )
      {
        break;
      }

      sleep(1u);
    }
  }

  snprintf(tmp42, 256u, "%s stop", "pt_read_temp");
  puts(tmp42);
  v7 = pthread_self();
  pthread_detach(v7);
  return nullptr;
}
