int __fastcall getVolValueFromPICvoltage(int a1)
{
  return 10 * ((int)((364.0704 / ((double)a1 + 30.72) + 32.79) * 100.0 / 4.75) / 10);
}
