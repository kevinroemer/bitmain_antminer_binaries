int __fastcall set_led(int a1)
{
  int v2; // r5
  const char *v3; // r3
  int v5; // r3
  int v6; // r2
  char s[104]; // [sp+4h] [bp-68h] BYREF

  blink_14032 ^= 1u;
  if ( !are_pools_active() )
  {
    if ( isC5_CtrlBoard )
    {
      sprintf(s, "echo %d > %s", 0, "/sys/class/leds/hps_led0/brightness");
      system(s);
      v3 = "/sys/class/leds/hps_led2/brightness";
      goto LABEL_xA84;
    }

    v2 = is7007_ctrl_board;
    if ( is7007_ctrl_board == -1 )
    {
      isC5_Board();
      v2 = is7007_ctrl_board;
    }

    if ( v2 != 1 )
    {
      sprintf(s, "echo %d > %s", 0, "/sys/class/gpio/gpio38/value");
      system(s);
      v3 = "/sys/class/gpio/gpio37/value";

LABEL_xA84:
      sprintf(s, "echo %d > %s", 1, v3);
      return system(s);
    }

    sprintf(s, "echo %d > %s", 0, "/sys/class/gpio/gpio942/value");
    system(s);
    v6 = 1;
    goto LABEL_xBD2;
  }

  if ( isC5_CtrlBoard )
  {
    if ( a1 )
    {
      sprintf(s, "echo %d > %s", 0, "/sys/class/leds/hps_led0/brightness");
      system(s);
      sprintf(s, "echo %d > %s", (unsigned __int8)blink_14032, "/sys/class/leds/hps_led2/brightness");
    }
    else
    {
      sprintf(s, "echo %d > %s", 0, "/sys/class/leds/hps_led2/brightness");
      system(s);
      sprintf(s, "echo %d > %s", (unsigned __int8)blink_14032, "/sys/class/leds/hps_led0/brightness");
    }

    return system(s);
  }

  v5 = is7007_ctrl_board;
  if ( is7007_ctrl_board == -1 )
  {
    isC5_Board();
    v5 = is7007_ctrl_board;
  }

  if ( v5 != 1 )
  {
    if ( a1 )
    {
      sprintf(s, "echo %d > %s", 0, "/sys/class/gpio/gpio38/value");
      system(s);
      sprintf(s, "echo %d > %s", (unsigned __int8)blink_14032, "/sys/class/gpio/gpio37/value");
    }
    else
    {
      sprintf(s, "echo %d > %s", 0, "/sys/class/gpio/gpio37/value");
      system(s);
      sprintf(s, "echo %d > %s", (unsigned __int8)blink_14032, "/sys/class/gpio/gpio38/value");
    }

    return system(s);
  }

  if ( a1 )
  {
    sprintf(s, "echo %d > %s", 0, "/sys/class/gpio/gpio942/value");
    system(s);
    v6 = (unsigned __int8)blink_14032;

LABEL_xBD2:
    sprintf(s, "echo %d > %s", v6, 406624);
    return system(s);
  }

  sprintf(s, "echo %d > %s", 0, "/sys/class/gpio/gpio941/value");
  system(s);
  sprintf(s, "echo %d > %s", (unsigned __int8)blink_14032, "/sys/class/gpio/gpio942/value");
  return system(s);
}
