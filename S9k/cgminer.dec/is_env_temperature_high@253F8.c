bool is_env_temperature_high()
{
  return dev->pwm_percent >= 80u;
}
