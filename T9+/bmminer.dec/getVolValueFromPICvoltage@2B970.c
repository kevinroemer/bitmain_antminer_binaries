int __fastcall getVolValueFromPICvoltage(unsigned __int8 vol_pic)
{
  return 10 * ((int)((364.0704 / ((double)vol_pic + 30.72) + 32.79) * 100.0 / 4.75) / 10);
}
