bool is_board_sweep()
{
  return is_T11() && (g_device_minor_type == PKG_BSL || g_device_minor_type == PKG_B_BGM);
}
