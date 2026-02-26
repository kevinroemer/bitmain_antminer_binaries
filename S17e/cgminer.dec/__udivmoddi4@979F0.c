int __fastcall _udivmoddi4(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  bool v3; // cf
  unsigned __int64 v4; // r4
  unsigned int v5; // r12
  int v6; // r12
  unsigned __int64 v7; // r6
  bool v8; // cf
  unsigned __int64 v9; // r6
  int v10; // r2
  int v11; // r0
  int v12; // r3

  v3 = a1 >= a2;
  LODWORD(v4) = a1;
  if ( a1 < a2 )
  {
    LODWORD(a1) = 0;
  }

  HIDWORD(v4) = HIDWORD(a1);
  if ( v3 )
  {
    v5 = HIDWORD(a2) ? __clz(HIDWORD(a2)) : __clz(a2);
    if ( !HIDWORD(a2) )
    {
      v5 += 32;
    }

    LODWORD(a1) = HIDWORD(a1) ? __clz(HIDWORD(a1)) : __clz(v4);
    if ( !HIDWORD(a1) )
    {
      LODWORD(a1) = a1 + 32;
    }

    v6 = v5 - a1;
    v7 = a2 << v6;
    v8 = HIDWORD(a1) >= a2 << v6 >> 32;
    if ( HIDWORD(a1) == a2 << v6 >> 32 )
    {
      v8 = (unsigned int)v4 >= (unsigned int)v7;
    }

    if ( v8 )
    {
      LODWORD(a1) = 1 << v6;
      v4 -= v7;
    }
    else
    {
      LODWORD(a1) = 0;
    }

    if ( v6 )
    {
      v9 = v7 >> 1;
      v10 = v6;
      do
      {
        while ( v4 >= v9 )
        {
          v4 = 2 * (v4 - v9) + 1;
          if ( !--v10 )
          {
            goto LABEL_xAD0;
          }
        }

        v4 *= 2LL;
        --v10;
      }
      while ( v10 );

LABEL_xAD0:
      v11 = a1 + v4;
      v12 = v4 >> v6;
      HIDWORD(v4) >>= v6;
      LODWORD(v4) = v12;
      LODWORD(a1) = v11 - (v12 << v6);
    }
  }

  if ( a3 )
  {
    *a3 = v4;
  }

  return a1;
}
