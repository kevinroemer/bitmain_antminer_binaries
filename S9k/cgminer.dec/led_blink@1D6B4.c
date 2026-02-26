void __cdecl led_blink(const char *led)
{
  char cmd[64]; // [sp+8h] [bp+8h] BYREF

  memset(cmd, 0, sizeof(cmd));
  is_on_15064 = !is_on_15064;
  sprintf(cmd, "echo %d > %s", !is_on_15064, led);
  system(cmd);
}
