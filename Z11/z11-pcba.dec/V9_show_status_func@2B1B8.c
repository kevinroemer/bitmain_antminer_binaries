int V9_show_status_func()
{
  int v1; // [sp+Ch] [bp+4h]

  v1 = 0;
  while ( show_id_alive )
  {
    usleep(1000000u);
    memset(lcd_output, 32, 64u);
    sprintf(lcd_output, "time %ds", v1);
    sprintf(s, "nonce=%d %d %d  ", one_work_nonce_each_asic[0], dword_478B0, dword_478B4);
    sprintf(
      byte_475EC,
      "%d-%d'C %d-%d'C",
      (unsigned __int8)byte_4843D,
      (unsigned __int8)sensor_info[0],
      (unsigned __int8)byte_48441,
      (unsigned __int8)byte_48440);
    ++v1;
    write(dword_F298C, lcd_output, 64u);
  }

  return 0;
}
