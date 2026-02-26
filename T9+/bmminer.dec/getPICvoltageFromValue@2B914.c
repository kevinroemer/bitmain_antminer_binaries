unsigned __int8 __fastcall getPICvoltageFromValue(int vol_value)
{
  return (unsigned int)(364.0704 / ((double)vol_value * 4.75 / 100.0 - 32.79) - 30.72);
}
