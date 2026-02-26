uint32_t power_need_open()
{
  signed int v0; // r5
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  g_power_state.power_open = 0;
  v0 = bitmain_power_open();
  if ( v0 >= 0 )
  {
    return g_power_state.power_version;
  }

  sub_4B58C(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n");
  applog(0, tmp42, 0);
  return v0;
}
