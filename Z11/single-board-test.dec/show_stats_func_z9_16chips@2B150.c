int show_stats_func_z9_16chips()
{
  _BOOL4 v0; // r8
  _BOOL4 v1; // r9
  _BOOL4 v2; // r4
  _BOOL4 v3; // r5
  _BOOL4 v4; // r6
  bool v5; // r3
  _BOOL4 v6; // r8
  _BOOL4 v7; // r9
  _BOOL4 v8; // r4
  _BOOL4 v9; // r5
  _BOOL4 v10; // r6
  bool v11; // r3
  _BOOL4 v13; // [sp+18h] [bp+0h]
  _BOOL4 v14; // [sp+18h] [bp+0h]
  _BOOL4 v15; // [sp+1Ch] [bp+4h]
  _BOOL4 v16; // [sp+1Ch] [bp+4h]
  int v17; // [sp+24h] [bp+Ch]

  v17 = 0;
  while ( show_id_alive )
  {
    usleep(1000000u);
    memset(lcd_output, 32, 64u);
    sprintf(lcd_output, "time %ds", v17);
    v0 = is_asic_pass(0) != 0;
    v1 = is_asic_pass(1) != 0;
    v2 = is_asic_pass(2) != 0;
    v3 = is_asic_pass(3) != 0;
    v4 = is_asic_pass(4) != 0;
    v15 = is_asic_pass(5) != 0;
    v13 = is_asic_pass(6) != 0;
    v5 = is_asic_pass(7) != 0;
    sprintf(dword_47B4C, "nonce=%d%d%d%d %d%d%d%d", v0, v1, v2, v3, v4, v15, v13, v5);
    v6 = is_asic_pass(8) != 0;
    v7 = is_asic_pass(9) != 0;
    v8 = is_asic_pass(10) != 0;
    v9 = is_asic_pass(11) != 0;
    v10 = is_asic_pass(12) != 0;
    v16 = is_asic_pass(13) != 0;
    v14 = is_asic_pass(14) != 0;
    v11 = is_asic_pass(15) != 0;
    sprintf(byte_47B5C, "      %d%d%d%d %d%d%d%d", v6, v7, v8, v9, v10, v16, v14, v11);
    sprintf(
      s,
      "%d-%d'C %d-%d'C",
      (unsigned __int8)byte_48F51,
      (unsigned __int8)sensor_info[0],
      (unsigned __int8)byte_48F55,
      (unsigned __int8)byte_48F54);
    ++v17;
    write(dword_F34A0, lcd_output, 64u);
  }

  return 0;
}
