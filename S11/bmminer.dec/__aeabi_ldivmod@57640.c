int __fastcall _aeabi_ldivmod(signed __int64 a1, signed __int64 a2)
{
  bool v2; // zf
  bool v4; // cf
  UDItype v5; // [sp+8h] [bp-8h] BYREF

  if ( a2 )
  {
    if ( a1 < 0 )
    {
      v4 = (_DWORD)a1 == 0;
      LODWORD(a1) = -(int)a1;
      HIDWORD(a1) -= 2 * HIDWORD(a1) + !v4;
      if ( a2 < 0 )
      {
        v4 = (_DWORD)a2 == 0;
        LODWORD(a2) = -(int)a2;
        HIDWORD(a2) -= 2 * HIDWORD(a2) + !v4;
        return _udivmoddi4(a1, a2, &v5);
      }
      else
      {
        return -(int)_udivmoddi4(a1, a2, &v5);
      }
    }

    else if ( a2 < 0 )
    {
      v4 = (_DWORD)a2 == 0;
      LODWORD(a2) = -(int)a2;
      HIDWORD(a2) -= 2 * HIDWORD(a2) + !v4;
      return -(int)_udivmoddi4(a1, a2, &v5);
    }
    else
    {
      return _udivmoddi4(a1, a2, &v5);
    }
  }
  else
  {
    v2 = HIDWORD(a1) == 0;
    if ( a1 >= 0 )
    {
      if ( !HIDWORD(a1) )
      {
        v2 = (_DWORD)a1 == 0;
      }

      if ( !v2 )
      {
        LODWORD(a1) = -1;
      }

      return _aeabi_ldiv0(a1);
    }
    else
    {
      return _aeabi_ldiv0(0);
    }
  }
}
