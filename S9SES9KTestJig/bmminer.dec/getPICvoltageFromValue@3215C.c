unsigned __int8 __cdecl getPICvoltageFromValue(int vol_value)
{
  return (unsigned int)(1608.42045 - (double)vol_value * 170.423497 / 100.0);
}
