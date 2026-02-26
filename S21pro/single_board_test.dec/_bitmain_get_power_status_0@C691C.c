// Alternative name is '_bitmain_get_power_status.part.1'
int32_t __fastcall bitmain_get_power_status_0(int32_t fd)
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  strcpy(tmp42, "get power status failed\n");
  applog(0, tmp42, 0);
  return -2147482880;
}
