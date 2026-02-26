int32_t __fastcall pwm_set(int32_t ctx, uint32_t duty)
{
  int32_t v2; // r4
  int32_t v3; // r4
  uint32_t v5; // r5
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  if ( ctx > 2 )
  {
    v3 = -3;
    strcpy(tmp42, "bad param\n");
    applog(0, tmp42, 0);
    return v3;
  }

  v2 = ctx - 1;
  if ( ctx != 1 )
  {
    v3 = 0;
    snprintf(tmp42, 2048u, "pwm type %d not supported\n", ctx - 1);
    applog(0, tmp42, 0);
    return v3;
  }

  if ( duty >= 100 )
  {
    duty = 100;
  }

  v5 = (100 - duty) | (duty << 16);
  fpga_write(19u, v5);
  fpga_write(23u, v5);
  return v2;
}
