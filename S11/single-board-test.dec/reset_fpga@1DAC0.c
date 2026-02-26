int reset_fpga()
{
  set_QN_write_data_command(-2139062257);
  sleep(2u);
  return set_PWM(100);
}
