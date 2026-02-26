bool is_column_sweep()
{
  return is_T11() && g_device_minor_type && g_device_minor_type != PKG_B_BGM;
}
