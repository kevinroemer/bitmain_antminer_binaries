void __fastcall set_led(bool stop)
{
  char cmd[100]; // [sp+4h] [bp-64h] BYREF

  blink_13750 ^= 1u;
  if ( isC5_CtrlBoard )
  {
    if ( stop )
    {
      sprintf(cmd, "echo %d > %s", 0, "/sys/class/leds/hps_led0/brightness");
      system(cmd);
      sprintf(cmd, "echo %d > %s", blink_13750, "/sys/class/leds/hps_led2/brightness");
    }
    else
    {
      sprintf(cmd, "echo %d > %s", 0, "/sys/class/leds/hps_led2/brightness");
      system(cmd);
      sprintf(cmd, "echo %d > %s", blink_13750, "/sys/class/leds/hps_led0/brightness");
    }
  }

  else if ( stop )
  {
    sprintf(cmd, "echo %d > %s", isC5_CtrlBoard, "/sys/class/gpio/gpio38/value");
    system(cmd);
    sprintf(cmd, "echo %d > %s", blink_13750, "/sys/class/gpio/gpio37/value");
  }
  else
  {
    sprintf(cmd, "echo %d > %s", 0, "/sys/class/gpio/gpio37/value");
    system(cmd);
    sprintf(cmd, "echo %d > %s", blink_13750, "/sys/class/gpio/gpio38/value");
  }

  system(cmd);
}
