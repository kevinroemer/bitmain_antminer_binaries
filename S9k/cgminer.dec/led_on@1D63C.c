void __cdecl led_on(const char *led)
{
  char cmd[64]; // [sp+8h] [bp+8h] BYREF

  memset(cmd, 0, sizeof(cmd));
  sprintf(cmd, "echo %d > %s", 1, led);
  system(cmd);
}
