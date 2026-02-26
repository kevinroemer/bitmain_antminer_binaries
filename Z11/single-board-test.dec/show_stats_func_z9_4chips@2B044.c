int show_stats_func_z9_4chips()
{
  int v1; // [sp+Ch] [bp+4h]

  v1 = 0;
  while ( show_id_alive )
  {
    usleep(1000000u);
    memset(lcd_output, 32, 64u);
    sprintf(lcd_output, "time %ds", v1);
    sprintf(dword_47B4C, "nonce=%d %d", one_work_nonce_each_asic[0], dword_47E30);
    sprintf(byte_47B5C, "      %d %d", dword_47E34, one_work_invalid_nonce_each_asic[0]);
    sprintf(
      s,
      "%d-%d'C %d-%d'C",
      (unsigned __int8)byte_48F51,
      (unsigned __int8)sensor_info[0],
      (unsigned __int8)byte_48F55,
      (unsigned __int8)byte_48F54);
    ++v1;
    write(dword_F34A0, lcd_output, 64u);
  }

  return 0;
}
