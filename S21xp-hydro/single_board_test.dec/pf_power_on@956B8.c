bool __cdecl pf_power_on(uint32_t voltage)
{
  double v1; // r0
  double v2; // r0
  const char *v4; // r3
  char tmp42[256]; // [sp+14h] [bp+Ch] BYREF
  int32_t ret; // [sp+114h] [bp+10Ch]

  ret = 0;
  snprintf(tmp42, 256u, "%s", "pf_power_on");
  puts(tmp42);
  snprintf(tmp42, 256u, "APW power on, voltage:%d", voltage);
  puts(tmp42);
  LODWORD(v1) = bitmain_power_version();
  ret = LODWORD(v1);
  if ( (unsigned int)(LODWORD(v1) - 117) <= 3 )
  {
    LODWORD(v1) = bitmain_set_watchdog(0);
  }

  LODWORD(v2) = bitmain_set_voltage(v1);
  ret = LODWORD(v2);
  if ( SLODWORD(v2) < 0 )
  {
    ret = bitmain_set_voltage(v2);
  }

  if ( ret >= 0 )
  {
    snprintf(tmp42, 256u, "APW set voltage ok, voltage is %02f", (double)voltage / 100.0);
    puts(tmp42);
    ret = bitmain_power_on();
    if ( ret )
    {
      ret = bitmain_power_on();
    }

    if ( ret )
    {
      v4 = "fail";
    }
    else
    {
      v4 = "ok";
    }

    snprintf(tmp42, 256u, "APW power on %s.", v4);
    puts(tmp42);
    usleep((__useconds_t)&word_493E0);
    return 1;
  }
  else
  {
    strcpy(tmp42, "set voltage failed");
    puts(tmp42);
    return 0;
  }
}
