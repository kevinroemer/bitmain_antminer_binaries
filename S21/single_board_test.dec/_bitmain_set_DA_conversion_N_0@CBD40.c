// Alternative name is '_bitmain_set_DA_conversion_N.part.2'
int32_t __fastcall bitmain_set_DA_conversion_N_0(int32_t fd, uint8_t N)
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  strcpy(tmp42, "set DA conversion N failed\n");
  applog(0, tmp42, 0);
  return -2147482880;
}
