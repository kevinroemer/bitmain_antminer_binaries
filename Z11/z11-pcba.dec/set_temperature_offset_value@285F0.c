int __fastcall set_temperature_offset_value(unsigned __int8 a1, unsigned __int8 a2, int a3)
{
  char s[1024]; // [sp+10h] [bp+10h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "--- %s\n", "set_temperature_offset_value");
    applog(2, s, 0);
  }

  write_temperature_offset_PIC16F1704(a1, a2, a3);
  return usleep(100000u);
}
