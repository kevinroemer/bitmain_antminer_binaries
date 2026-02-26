int32_t __fastcall bitmain_set_watchdog(uint8_t ctrl)
{
  int v1; // r6
  bool v2; // cc
  uint8_t v3; // r1
  int v4; // r4
  int32_t result; // r0
  int32_t v6; // r5
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  v1 = ctrl;
  if ( !g_power_state.power_open )
  {
    v6 = bitmain_power_open();
    if ( v6 < 0 )
    {
      snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_set_watchdog");
      applog(0, tmp42, 0);
      return v6;
    }
  }

  v2 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v2 = g_power_state.power_version - 100 > 2;
  }

  v3 = !v2;
  if ( v2 )
  {
    if ( v1 == 1 )
    {
      v4 = bitmain_set_watchdog(g_power_state.power_fd, 1u);
    }
    else
    {
      v4 = bitmain_set_watchdog(g_power_state.power_fd, v3);
    }

LABEL_x442:
    if ( v4 >= 0 )
    {
      return v4;
    }

    goto LABEL_x466;
  }

  if ( v1 == 1 )
  {
    v4 = bitmain_set_watchdog_v2(g_power_state.power_fd, 1u);
    goto LABEL_x442;
  }

  result = bitmain_set_watchdog_v2(g_power_state.power_fd, 0);
  v4 = result;
  if ( result < 0 )
  {
LABEL_x466:
    strcpy(tmp42, "can nont set power watchdog\n");
    applog(0, tmp42, 0);
    return v4;
  }

  return result;
}
