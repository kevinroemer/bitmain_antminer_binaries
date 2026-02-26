int32_t __cdecl pt_init(const char *pattern_file_path, void *conf)
{
  char tmp42[256]; // [sp+8h] [bp+8h] BYREF

  g_rt.config = (config_ctx *)malloc(372u);
  memset(g_rt.config, 0, sizeof(config_ctx));
  memcpy(g_rt.config, conf, sizeof(config_ctx));
  dump_config(g_rt.config);
  if ( platform_init() )
  {
    strcpy(tmp42, "hal platform init failed");
    puts(tmp42);
    return 5;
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
      strcpy(tmp42, "init fan failed");
      puts(tmp42);
      return 6;
    }
  }
}
