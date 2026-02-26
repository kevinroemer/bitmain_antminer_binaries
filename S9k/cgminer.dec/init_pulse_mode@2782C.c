void init_pulse_mode()
{
  g_pulse_mode = g_device_minor_type && g_device_minor_type != PKG_B_BGM;
}
