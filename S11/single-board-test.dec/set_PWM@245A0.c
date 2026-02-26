int __fastcall set_PWM(unsigned __int8 a1)
{
  int v2; // [sp+14h] [bp+14h]

  v2 = a1;
  if ( a1 <= 19u )
  {
    v2 = 20;
  }

  if ( v2 > 100 )
  {
    LOWORD(v2) = 100;
  }

  return set_fan_control((unsigned __int16)((__int16)(50 * (100 - v2)) / 100) | ((unsigned __int16)((__int16)(50 * v2)
                                                                                                  / 100) << 16));
}
