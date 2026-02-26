// Alternative name is '__udivsi3'
// Alternative name is '.udivsi3_skip_div0_test'
unsigned int __fastcall _aeabi_uidiv(unsigned int result, unsigned int a2)
{
  if ( a2 != 1 )
  {
    if ( a2 )
    {
      if ( result <= a2 )
      {
        return result == a2;
      }

      else if ( (a2 & (a2 - 1)) != 0 )
      {
        return ((int (*)(void))((char *)&loc_27998 + 16 * (31 - (__clz(a2) - __clz(result)))))();
      }
      else
      {
        result >>= 31 - __clz(a2);
      }
    }
    else
    {
      if ( result )
      {
        result = -1;
      }

      return _aeabi_ldiv0(result);
    }
  }

  return result;
}
