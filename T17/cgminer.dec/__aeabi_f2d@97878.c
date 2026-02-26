// Alternative name is '__extendsfdf2'
int __fastcall _aeabi_f2d(int a1, int a2, int a3, unsigned int a4)
{
  bool v4; // zf
  int v5; // r2
  int result; // r0

  v5 = 2 * a1;
  v4 = 2 * a1 == 0;
  result = a1 << 29;
  if ( v4 || (a4 = v5 & 0xFF000000, (v5 & 0xFF000000) == 0) || a4 == 4278190080 )
  {
    if ( (v5 & 0xFFFFFF) != 0 && a4 != 4278190080 )
    {
      JUMPOUT(620232);
    }
  }

  return result;
}
