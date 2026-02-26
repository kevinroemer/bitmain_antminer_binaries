void stop_threads()
{
  char tmp42[256]; // [sp+0h] [bp+0h] BYREF

  strcpy(tmp42, "stop threads enter");
  puts(tmp42);
  g_rt.read_temp = 0;
  g_rt.recv_nonce = 0;
  g_pwm_enable = 0;
  if ( g_power_handle )
  {
    pthread_cancel(g_power_handle);
  }

  sleep(5u);
  strcpy(tmp42, "stop threads end");
  puts(tmp42);
}
