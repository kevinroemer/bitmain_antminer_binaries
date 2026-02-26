void stop_threads()
{
  char tmp42[256]; // [sp+0h] [bp+0h] BYREF

  strcpy(tmp42, "stop threads enter");
  sub_4B504(tmp42);
  g_rt.read_temp = 0;
  g_rt.recv_nonce = 0;
  g_pwm_enable = 0;
  if ( g_power_handle )
  {
    sub_4B678(g_power_handle);
  }

  sub_4B4C8(5u);
  strcpy(tmp42, "stop threads end");
  sub_4B504(tmp42);
}
