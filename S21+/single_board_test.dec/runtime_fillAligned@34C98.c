// runtime.fillAligned
uint64 __gostk runtime_fillAligned(uint64 x_low4, uint m)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r1
  unsigned int v5; // r2
  int v6; // r4
  unsigned int v7; // r6
  unsigned int v8; // r7
  unsigned int v9; // r8
  int v10; // r0
  string s; // [sp+4h] [bp-8h]
  uint64 result; // [sp+1Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( m > 4 )
  {
    if ( m > 16 )
    {
      if ( m == 32 )
      {
        v4 = ~(((__PAIR64__(HIDWORD(x_low4) & 0x7FFFFFFF, x_low4 & 0x7FFFFFFF) + 9223372034707292159LL) >> 32)
             | HIDWORD(x_low4)
             | 0x7FFFFFFF);
        v5 = ~(((x_low4 & 0x7FFFFFFF) + 2147483647) | x_low4 | 0x7FFFFFFF);
        goto LABEL_xEB0;
      }

      if ( m == 64 )
      {
        v4 = ~(((__PAIR64__(HIDWORD(x_low4) & 0x7FFFFFFF, x_low4) + 9223372036854775807LL) >> 32)
             | HIDWORD(x_low4)
             | 0x7FFFFFFF);
        v5 = 0;
        goto LABEL_xEB0;
      }
    }
    else
    {
      if ( m == 8 )
      {
        v4 = ~(((__PAIR64__(HIDWORD(x_low4) & 0x7F7F7F7F, x_low4 & 0x7F7F7F7F) + 9187201950435737471LL) >> 32)
             | HIDWORD(x_low4)
             | 0x7F7F7F7F);
        v5 = ~(((x_low4 & 0x7F7F7F7F) + 2139062143) | x_low4 | 0x7F7F7F7F);
        goto LABEL_xEB0;
      }

      if ( m == 16 )
      {
        v4 = ~(((__PAIR64__(HIDWORD(x_low4) & 0x7FFF7FFF, x_low4 & 0x7FFF7FFF) + 9223231297218904063LL) >> 32)
             | HIDWORD(x_low4)
             | 0x7FFF7FFF);
        v5 = ~(((x_low4 & 0x7FFF7FFF) + 2147450879) | x_low4 | 0x7FFF7FFF);
        goto LABEL_xEB0;
      }
    }

    goto LABEL_xF14;
  }

  if ( m == 1 )
  {
    return x_low4;
  }

  if ( m != 2 )
  {
    if ( m == 4 )
    {
      v4 = ~(((__PAIR64__(HIDWORD(x_low4) & 0x77777777, x_low4 & 0x77777777) + 8608480567731124087LL) >> 32)
           | HIDWORD(x_low4)
           | 0x77777777);
      v5 = ~(((x_low4 & 0x77777777) + 2004318071) | x_low4 | 0x77777777);
      goto LABEL_xEB0;
    }

LABEL_xF14:
    s.str = (uint8 *)"bad m value";
    s.len = 11;
    runtime_throw(s);
  }

  v4 = ~(((__PAIR64__(HIDWORD(x_low4) & 0x55555555, x_low4 & 0x55555555) + 6148914691236517205LL) >> 32)
       | HIDWORD(x_low4)
       | 0x55555555);
  v5 = ~(((x_low4 & 0x55555555) + 1431655765) | x_low4 | 0x55555555);

LABEL_xEB0:
  v6 = v4 << (33 - m);
  v7 = v4 >> (m - 33);
  v8 = v5 >> (m - 1);
  v9 = v4 >> (m - 1);
  if ( m - 1 >= 256 )
  {
    v9 = 0;
    v8 = 0;
  }

  if ( m - 33 >= 256 )
  {
    v7 = 0;
  }

  if ( 33 - m >= 256 )
  {
    v6 = 0;
  }

  v10 = v7 | v6 | v8;
  LODWORD(result) = ~((v5 - v10) | v5);
  HIDWORD(result) = ~(((__PAIR64__(v4, v5) - __PAIR64__(v9, v10)) >> 32) | v4);
  return result;
}
