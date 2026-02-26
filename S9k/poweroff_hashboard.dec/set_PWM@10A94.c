int __fastcall set_PWM(unsigned __int8 a1)
{
  return set_fan_control((unsigned __int16)((__int16)(50 * (100 - a1)) / 100) | ((unsigned __int16)((__int16)(50 * a1)
                                                                                                  / 100) << 16));
}
