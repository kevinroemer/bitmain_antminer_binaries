void start_read_temp()
{
  user_i2c_enable(cgpu.runtime, gChain);
  usleep(50000u);
  pthread_create(&cgpu.read_temp, nullptr, (void *(*)(void *))read_all_sensor, nullptr);
}
