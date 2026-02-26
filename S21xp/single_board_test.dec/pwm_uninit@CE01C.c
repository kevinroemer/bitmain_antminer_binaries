void __fastcall pwm_uninit(int32_t ctx)
{
  pwm_init_param_t *v1; // r1
  char tmp42[2048]; // [sp+0h] [bp-808h] BYREF

  if ( ctx > 2 )
  {
    strcpy(tmp42, "bad param\n");
    applog(0, tmp42, 0);
  }
  else
  {
    v1 = &pwm_param[ctx - 1];
    v1->freq = 0;
    v1->inited = 0;
  }
}
