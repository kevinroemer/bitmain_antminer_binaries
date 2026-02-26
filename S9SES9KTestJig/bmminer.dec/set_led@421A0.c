void __cdecl set_led(bool stop)
{
  char cmd[100]; // [sp+Ch] [bp+Ch] BYREF

  blink_13721 = !blink_13721;
  if ( stop )
  {
    sprintf(cmd, "echo %d > %s", 0, "/sys/class/gpio/gpio38/value");
    system(cmd);
    sprintf(cmd, "echo %d > %s", blink_13721, "/sys/class/gpio/gpio37/value");
  }
  else
  {
    sprintf(cmd, "echo %d > %s", 0, "/sys/class/gpio/gpio37/value");
    system(cmd);
    sprintf(cmd, "echo %d > %s", blink_13721, "/sys/class/gpio/gpio38/value");
  }

  system(cmd);
}
