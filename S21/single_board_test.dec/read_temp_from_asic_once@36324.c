bool __cdecl read_temp_from_asic_once(bool logout)
{
  double v1; // r2
  bool v3; // [sp+0h] [bp-8h]
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  int readtimecounts; // [sp+144h] [bp+13Ch] BYREF

  readtimecounts = 1;
  read_temperature_from_asic(&readtimecounts);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ASIC TEMP,set max:%.2f\n", "read_temp_from_asic_once", 95.0);
  snprintf(tmp1, 256u, "ASIC TEMP,set max:%.2f", 95.0);
  log_to_file(tmp1, time_stamp);
  HIDWORD(v1) = logout;
  return check_asic_val(&g_asic_temp, v1, v3);
}
