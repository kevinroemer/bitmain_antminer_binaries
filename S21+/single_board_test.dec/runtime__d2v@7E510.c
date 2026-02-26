// runtime._d2v
void __gostk runtime__d2v(uint64 *y, float64 d)
{
  int v2; // r2
  unsigned int v3; // r3
  int v4; // r4
  unsigned int v5; // r1
  unsigned int v6; // r2
  unsigned int v7; // r6
  unsigned int v8; // r2
  unsigned int v9; // r3
  int v10; // r5
  unsigned int v11; // r1
  unsigned int v12; // r2
  int v13; // r4
  int v14; // r0

  v2 = (HIDWORD(d) >> 20) & 0x7FF;
  v3 = 1075 - v2;
  v4 = LODWORD(d);
  v5 = HIDWORD(d) & 0xFFFFF | 0x100000;
  if ( 1075 - v2 < 0 )
  {
    v9 = v2 - 1075;
    if ( (unsigned int)(v2 - 1075) > 11 )
    {
      v5 = (unsigned int)d;
      v10 = 0;
    }
    else
    {
      v10 = LODWORD(d) << v9;
      v11 = v5 << v9;
      v12 = 1107 - v2;
      v13 = LODWORD(d) >> v12;
      if ( v9 >= 256 )
      {
        v11 = 0;
        v10 = 0;
      }

      if ( v12 >= 256 )
      {
        v13 = 0;
      }

      v5 = v13 | v11;
    }

    v4 = v10;
  }

  else if ( v3 >= 32 )
  {
    if ( v3 != 32 )
    {
      if ( v3 >= 64 )
      {
        v5 = 0;
      }
      else
      {
        v8 = 1043 - v2;
        v5 >>= v8;
        if ( v8 >= 256 )
        {
          v5 = 0;
        }
      }
    }

    v4 = v5;
    v5 = 0;
  }

  else if ( v3 )
  {
    v6 = v2 - 1043;
    v7 = v5 << v6;
    v5 >>= v3;
    if ( v6 >= 256 )
    {
      v7 = 0;
    }

    v4 = v7 | (LODWORD(d) >> v3);
  }

  if ( d >= 0.0 )
  {
    v14 = v5;
  }

  else if ( v4 )
  {
    v4 = -v4;
    v14 = ~v5;
  }
  else
  {
    v14 = -v5;
  }

  *(_DWORD *)y = v4;
  *((_DWORD *)y + 1) = v14;
}
