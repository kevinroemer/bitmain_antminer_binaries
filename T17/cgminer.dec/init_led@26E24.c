void init_led()
{
  char cmd[100]; // [sp+4h] [bp-68h] BYREF

  memset(cmd, 0, sizeof(cmd));
  sprintf(cmd, "echo %d > %s", 0, "/sys/class/gpio/gpio942/value");
  system(cmd);
  sprintf(cmd, "echo %d > %s", 0, "/sys/class/gpio/gpio941/value");
  system(cmd);
}
