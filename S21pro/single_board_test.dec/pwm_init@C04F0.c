int32_t __fastcall pwm_init(bitmain_pwm_type_e type, uint32_t freq)
{
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( platform_inited )
  {
    if ( (unsigned int)type > PWM_CTRL_POWER )
    {
      strcpy(tmp42, "bad param\n");
      applog(0, tmp42, 0);
      return -3;
    }
    else
    {
      return type + 1;
    }
  }
  else
  {
    strcpy(tmp42, "please init platform first!!\n");
    applog(0, tmp42, 0);
    return -2;
  }
}
