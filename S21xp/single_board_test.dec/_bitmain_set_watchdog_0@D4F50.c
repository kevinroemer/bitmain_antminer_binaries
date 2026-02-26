// Alternative name is '_bitmain_set_watchdog.part.2'
int32_t __fastcall bitmain_set_watchdog_0(int32_t fd, uint8_t ctrl)
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  strcpy(tmp42, "set watchdog failed\n");
  applog(0, tmp42, 0);
  return -2147482880;
}
