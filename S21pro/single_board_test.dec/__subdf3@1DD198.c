// Alternative name is '__aeabi_dsub'
double __fastcall _subdf3(double a1, double a2)
{
  HIDWORD(a2) ^= 2147483648;
  return a1 + a2;
}
