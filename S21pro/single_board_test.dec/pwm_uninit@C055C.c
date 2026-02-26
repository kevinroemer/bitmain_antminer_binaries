void __fastcall pwm_uninit(int32_t ctx)
{
  char tmp42[2048]; // [sp+0h] [bp-808h] BYREF

  if ( ctx > 2 )
  {
    strcpy(tmp42, "bad param\n");
    applog(0, tmp42, 0);
  }
}
