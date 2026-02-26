// math/big.divWVW
unsigned int __gostk math_big_divWVW(_slice_math_big_Word z, unsigned int xn, _slice_math_big_Word x, unsigned int y)
{
  int v4; // r10
  int v5; // r1
  unsigned int v6; // r0
  signed __int32 v7; // r2
  math_big_Word *array; // r3
  unsigned int v9; // r4
  unsigned __int32 len; // r5
  unsigned int r; // r6
  unsigned int v12; // r1
  void *tab; // r0
  unsigned __int32 v14; // r0
  uint64 d1; // [sp+4h] [bp-28h]
  retval_16FD6C v16; // [sp+14h] [bp-18h]
  unsigned int v17; // [sp+14h] [bp-18h]
  unsigned int rec; // [sp+1Ch] [bp-10h]
  unsigned __int32 i; // [sp+20h] [bp-Ch]
  math_big_Word v20; // [sp+24h] [bp-8h]
  math_big_Word n; // [sp+28h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( x.len == 1 )
  {
    if ( y )
    {
      v12 = xn;
      if ( y <= xn )
      {
        tab = runtime_overflowError.tab;
        if ( runtime_overflowError.tab )
        {
          tab = runtime_overflowError.tab->Type;
        }

        runtime_gopanic((interface__0)__PAIR64__((unsigned int)runtime_overflowError.data, (unsigned int)tab));
        goto LABEL_xAB8;
      }
    }
    else
    {
      v12 = xn;
    }

    n = *x.array;
    LODWORD(d1) = *x.array;
    HIDWORD(d1) = v12;
    v20 = runtime_uint64div(d1, y);
    v17 = runtime_uint64mod(__PAIR64__(xn, n), y);
    if ( !z.len )
    {
      runtime_panicIndex();
    }

    *z.array = v20;
    return v17;
  }
  else
  {
    v6 = math_big_reciprocalWord(y);
    rec = v6;
    v7 = z.len - 1;
    array = x.array;
    v9 = y;
    len = x.len;
    r = xn;
    while ( v7 >= 0 )
    {
      if ( len <= v7 )
      {
        runtime_panicIndex();
      }

      i = v7;
      v16 = math_big_divWW(r, array[v7], v9, v6);
      v14 = i;
      if ( z.len <= i )
      {
        runtime_panicIndex();
      }

LABEL_xAB8:
      v7 = v14 - 1;
      r = v16.r;
      z.array[v14] = v16.q;
      array = x.array;
      v6 = rec;
      v9 = y;
      len = x.len;
    }

    return r;
  }
}
