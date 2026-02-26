UDItype __fastcall _udivmoddi4(UDItype n, UDItype d, UDItype *rp)
{
  UDItype v3; // r4
  UDItype result; // r0
  unsigned int v5; // r6
  unsigned int v6; // r1
  unsigned int v7; // r6
  char v8; // lr
  char v9; // r7
  UDItype v10; // r8
  UDItype v11; // r2
  unsigned int v12; // r12
  UDItype v13; // r4
  int v14; // off
  int v15; // off
  unsigned int v16; // kr00_4
  unsigned __int64 v17; // r2
  UDItype v18; // r0

  v3 = n;
  if ( n < d )
  {
    result = 0;
    goto LABEL_x18E6;
  }

  v5 = __clz(HIDWORD(d));
  if ( HIDWORD(d) )
  {
    v6 = __clz(HIDWORD(n));
    if ( HIDWORD(v3) )
    {
      goto LABEL_x1824;
    }

    goto LABEL_x18F4;
  }

  v6 = __clz(HIDWORD(n));
  v5 = __clz(d) + 32;
  if ( !HIDWORD(v3) )
  {
LABEL_x18F4:
    v6 = __clz(n) + 32;
  }

LABEL_x1824:
  v7 = v5 - v6;
  v8 = v7 - 32;
  v9 = 32 - v7;
  v10 = d << v7;
  if ( v3 >= d << v7 )
  {
    LODWORD(result) = 1 << v7;
    HIDWORD(result) = (1 << v8) | (1u >> v9);
    v3 -= v10;
  }
  else
  {
    result = 0;
  }

  if ( v7 )
  {
    v11 = v10 >> 1;
    v12 = v7;
    do
    {
      while ( v3 >= v11 )
      {
        v13 = v3 - v11;
        v14 = (v13 + (unsigned int)v13) >> 32;
        LODWORD(v13) = 2 * v13;
        HIDWORD(v13) += v14;
        v3 = v13 + 1;
        if ( !--v12 )
        {
          goto LABEL_x18A6;
        }
      }

      v15 = (v3 + (unsigned int)v3) >> 32;
      LODWORD(v3) = 2 * v3;
      HIDWORD(v3) += v15;
      --v12;
    }
    while ( v12 );

LABEL_x18A6:
    v16 = v3;
    LODWORD(v3) = ((unsigned int)v3 >> v7) | (HIDWORD(v3) << v9) | (HIDWORD(v3) >> v8);
    v17 = __PAIR64__(HIDWORD(v3) >> v7, v3) << v7;
    v18 = result + __PAIR64__(HIDWORD(v3), v16);
    HIDWORD(v3) >>= v7;
    result = v18 - __PAIR64__(HIDWORD(v17), (_DWORD)v3 << v7);
  }

LABEL_x18E6:
  if ( rp )
  {
    *rp = v3;
  }

  return result;
}
