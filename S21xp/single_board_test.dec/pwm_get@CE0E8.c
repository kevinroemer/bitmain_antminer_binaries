int32_t __fastcall pwm_get(int32_t ctx, uint32_t *duty)
{
  int32_t v2; // r4
  int32_t v3; // r4
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  if ( ctx > 2 )
  {
    v3 = -3;
    strcpy(tmp42, "bad param\n");
    applog(0, tmp42, 0);
  }
  else
  {
    v2 = ctx - 1;
    if ( ctx == 1 )
    {
      fpga_read(19u, duty);
      *duty = *((unsigned __int16 *)duty + 1);
      return v2;
    }

    return -5;
  }

  return v3;
}
