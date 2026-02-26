UDItype __fastcall _udivmoddi4(UDItype n, UDItype d, UDItype *rp)
{
  bool v3; // cf
  bool v4; // zf
  UDItype v5; // r4
  UDItype result; // r0
  unsigned int v8; // r6
  unsigned int v9; // r3
  unsigned int v10; // r3
  UDItype v11; // r6
  char v12; // lr
  UDItype v13; // r6
  UDItype v14; // r4
  int v15; // off
  int v16; // off
  UDItype v17; // r0

  v3 = HIDWORD(n) >= HIDWORD(d);
  v4 = HIDWORD(n) == HIDWORD(d);
  v5 = n;
  if ( v4 )
  {
    v3 = (unsigned int)v5 >= (unsigned int)d;
  }

  if ( !v3 )
  {
    result = 0;
    goto LABEL_x4C2;
  }

  v8 = __clz(HIDWORD(d));
  if ( HIDWORD(d) )
  {
    v9 = __clz(HIDWORD(v5));
    if ( HIDWORD(v5) )
    {
      goto LABEL_x3FC;
    }

    goto LABEL_x4CC;
  }

  v8 = __clz(d) + 32;
  v9 = __clz(HIDWORD(v5));
  if ( !HIDWORD(v5) )
  {
LABEL_x4CC:
    v9 = __clz(v5) + 32;
  }

LABEL_x3FC:
  v10 = v8 - v9;
  v11 = d << v10;
  v12 = v10;
  if ( v5 >= d << v10 )
  {
    LODWORD(result) = 1 << v10;
    HIDWORD(result) = (1 << (v10 - 32)) | (1u >> (32 - v10));
    v5 -= v11;
  }
  else
  {
    result = 0;
  }

  if ( v10 )
  {
    v13 = v11 >> 1;
    do
    {
      while ( v5 >= v13 )
      {
        v14 = v5 - v13;
        v15 = (v14 + (unsigned int)v14) >> 32;
        LODWORD(v14) = 2 * v14;
        HIDWORD(v14) += v15;
        v5 = v14 + 1;
        if ( !--v10 )
        {
          goto LABEL_x476;
        }
      }

      v16 = (v5 + (unsigned int)v5) >> 32;
      LODWORD(v5) = 2 * v5;
      HIDWORD(v5) += v16;
      --v10;
    }
    while ( v10 );

LABEL_x476:
    v17 = result + v5;
    v5 >>= v12;
    result = v17 - (v5 << v12);
  }

LABEL_x4C2:
  if ( rp )
  {
    *rp = v5;
  }

  return result;
}
