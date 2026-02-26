// Alternative name is '__fixdfdi'
__int64 __fastcall _aeabi_d2lz(double a1)
{
  if ( a1 >= 0.0 )
  {
    return (unsigned __int64)a1;
  }

  HIDWORD(a1) ^= 2147483648;
  return -(__int64)(unsigned __int64)a1;
}
