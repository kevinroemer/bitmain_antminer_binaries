void slowly_set_iic_power_to_working_voltage()
{
  pthread_mutex_lock(&set_voltage_lock);
  set_voltage_flag = 1;
  pthread_mutex_unlock(&set_voltage_lock);
  if ( is_T11() )
  {
    slowly_set_iic_power_voltage_t11(1);
  }
  else
  {
    slowly_set_iic_power_to_working_voltage();
  }

  pthread_mutex_lock(&set_voltage_lock);
  set_voltage_flag = 0;
  pthread_mutex_unlock(&set_voltage_lock);
}
