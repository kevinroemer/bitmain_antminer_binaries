void sweep_set_pwm_by_temp()
{
  int32_t temp; // [sp+4h] [bp+4h]

  temp = pf_get_max_value(g_rt.tempval, g_rt.config->board.sensor.sensor_num);
  set_pwm_by_temp(temp);
}
