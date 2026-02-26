int32_t __cdecl pt_init(const char *pattern_file_path, void *conf)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF

  g_rt.config = (config_ctx *)malloc(372u);
  memset(g_rt.config, 0, sizeof(config_ctx));
  memcpy(g_rt.config, conf, sizeof(config_ctx));
  dump_config(g_rt.config);
  if ( platform_init() )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : hal platform init failed\n", "pt_init");
    strcpy(tmp1, "hal platform init failed");
    log_to_file(tmp1, time_stamp);
    set_sweep_err_state(4, 0);
    return 4;
  }
  else
  {
    g_fan = pwm_init(PWM_CTRL_FAN, 0);
    if ( g_fan >= 0 )
    {
      g_rt.config->board.sensor.sensor_i2c_addr = 72;
      g_rt.config->board.sensor.sensor_reg_addr = 0;
      return 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : init fan failed\n", "pt_init");
      strcpy(tmp1, "init fan failed");
      log_to_file(tmp1, time_stamp);
      set_sweep_err_state(5, 0);
      return 5;
    }
  }
}
