// Alternative name is '__aeabi_d2ulz'
UDItype __fastcall _fixunsdfdi(DFtype a)
{
  unsigned int v1; // r3
  UDItype result; // r0

  v1 = (unsigned int)(a * 2.32830644e-10);
  LODWORD(result) = (unsigned int)(a - (double)v1 * 4294967300.0);
  HIDWORD(result) = v1;
  return result;
}
