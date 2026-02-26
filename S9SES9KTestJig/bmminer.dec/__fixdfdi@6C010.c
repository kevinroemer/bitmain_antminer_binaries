// Alternative name is '__aeabi_d2lz'
int __fastcall _fixdfdi(double a1)
{
  if ( a1 < 0.0 )
  {
    return -(int)(unsigned __int64)-a1;
  }

  *(_QWORD *)&a1 = (unsigned __int64)a1;
  return LODWORD(a1);
}
