int show_stats_func_z11_3chips()
{
  int v1; // [sp+8h] [bp+0h] BYREF
  int v2; // [sp+Ch] [bp+4h]
  int v3; // [sp+10h] [bp+8h]
  int v4; // [sp+14h] [bp+Ch]
  size_t v5; // [sp+18h] [bp+10h]
  int v6; // [sp+1Ch] [bp+14h]

  v6 = 0;
  while ( show_id_alive )
  {
    usleep(1000000u);
    memset(lcd_output, 32, 64u);
    sprintf(lcd_output, "time %ds", v6);
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    sprintf(
      (char *)&v1,
      "nonce=%d %d %d",
      *(_DWORD *)dword_F37BC,
      *(_DWORD *)(dword_F37BC + 4),
      *(_DWORD *)(dword_F37BC + 8));
    v5 = strlen((const char *)&v1);
    memset((char *)&v1 + v5, 32, 16 - v5);
    *(_DWORD *)dword_47B4C = v1;
    dword_47B50 = v2;
    dword_47B54 = v3;
    dword_47B58 = v4;
    sprintf(
      s,
      "%d-%d'C %d-%d'C",
      (unsigned __int8)byte_48F51,
      (unsigned __int8)sensor_info[0],
      (unsigned __int8)byte_48F55,
      (unsigned __int8)byte_48F54);
    ++v6;
    write(dword_F34A0, lcd_output, 64u);
  }

  return 0;
}
