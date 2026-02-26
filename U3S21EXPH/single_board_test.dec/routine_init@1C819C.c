// Alternative name is 'routine_init.part.1'
int32_t routine_init()
{
  int32_t result; // r0
  pthread_attr_t tattr_ctrl; // [sp+4h] [bp-28h] BYREF

  sub_4B3B0(&ui_api_mutex, nullptr);
  ui_callback[0] = nullptr;
  ui_callback[1] = nullptr;
  ui_callback[2] = nullptr;
  ui_callback[3] = nullptr;
  ui_callback[4] = nullptr;
  ui_flicker_map = new_c_map(gpio_compare_e_0, nullptr, nullptr);
  sub_4B48C(&tattr_ctrl);
  sub_4B408(&tattr_ctrl, 2097152u);
  result = sub_4B2C8(&ui_thread, &tattr_ctrl, ui_pull_function, nullptr);
  ui_pull_thread = 1;
  return result;
}
