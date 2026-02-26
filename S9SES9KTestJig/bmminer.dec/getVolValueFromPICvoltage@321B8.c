int __cdecl getVolValueFromPICvoltage(unsigned __int8 vol_pic)
{
  return (int)(((double)vol_pic * 218900.7 + 9332700.36) / ((double)vol_pic * 249.5 + 7664.64));
}
