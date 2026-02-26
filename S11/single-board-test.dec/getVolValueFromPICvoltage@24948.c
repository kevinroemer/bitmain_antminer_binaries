int __fastcall getVolValueFromPICvoltage(unsigned __int8 a1)
{
  return 10 * ((int)((364.0704 / ((double)a1 + 30.72) + 32.79) * 100.0 / 4.75) / 10);
}
