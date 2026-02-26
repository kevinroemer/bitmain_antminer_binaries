bool __cdecl pf_power_on(uint32_t voltage)
{
  double v1; // r0
  double v2; // r0
  char tmp42[256]; // [sp+14h] [bp+Ch] BYREF
  int32_t ret; // [sp+114h] [bp+10Ch]

  ret = 0;
  sub_4B58C(tmp42, 256u, "%s");
  sub_4B504(tmp42);
  sub_4B58C(tmp42, 256u, "APW power on, voltage:%d");
  sub_4B504(tmp42);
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
    sub_4B58C(tmp42, 256u, "APW set voltage ok, voltage is %02f");
    sub_4B504(tmp42);
    ret = bitmain_power_on();
    if ( ret )
    {
      ret = bitmain_power_on();
    }

    sub_4B58C(tmp42, 256u, "APW power on %s.");
    sub_4B504(tmp42);
    usleep((__useconds_t)&word_493E0);
    return 1;
  }
  else
  {
    strcpy(tmp42, "set voltage failed");
    sub_4B504(tmp42);
    return 0;
  }
}
