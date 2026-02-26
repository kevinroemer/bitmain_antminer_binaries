// math/big.nat.convertWords
void __gostk math_big_nat_convertWords(
        math_big_nat q,
        _slice_uint8 s,
        unsigned int b,
        int ndigits,
        unsigned int bb,
        _slice_math_big_divisor table)
{
  int v6; // r10
  int v7; // r1
  math_big_divisor *array; // r2
  unsigned int len; // r1
  int v10; // r3
  signed __int32 v11; // r4
  signed __int32 cap; // r5
  math_big_Word *v13; // r6
  signed __int32 v14; // r7
  signed __int32 v15; // r0
  signed __int32 v16; // r8
  math_big_Word *v17; // r9
  signed __int32 v18; // r0
  signed __int32 v19; // r1
  signed __int32 v20; // r2
  math_big_Word *v21; // r3
  unsigned __int32 v22; // r4
  unsigned int v23; // r5
  math_big_Word *v24; // r0
  signed __int32 v25; // r3
  int v26; // r7
  int v27; // r8
  unsigned int v28; // r1
  unsigned int r; // r1
  int v30; // r6
  int j; // r7
  signed __int32 v32; // r12
  unsigned int v33; // lr
  unsigned int v34; // lr
  signed int v35; // r12
  math_big_divisor *v36; // r4
  _BOOL4 v37; // r4
  unsigned __int32 v38; // r0
  math_big_nat z; // [sp+4h] [bp-84h]
  math_big_nat za; // [sp+4h] [bp-84h]
  math_big_nat zb; // [sp+4h] [bp-84h]
  math_big_nat zc; // [sp+4h] [bp-84h]
  interface__0 zd; // [sp+4h] [bp-84h]
  math_big_nat x; // [sp+10h] [bp-78h]
  math_big_nat xa; // [sp+10h] [bp-78h]
  _slice_uint8 xb; // [sp+10h] [bp-78h]
  math_big_nat xc; // [sp+10h] [bp-78h]
  math_big_nat xd; // [sp+10h] [bp-78h]
  signed int y; // [sp+1Ch] [bp-6Ch]
  math_big_nat ya; // [sp+1Ch] [bp-6Ch]
  math_big_nat v51; // [sp+20h] [bp-68h]
  retval_17C71C v52; // [sp+20h] [bp-68h]
  _slice_math_big_divisor tablea; // [sp+28h] [bp-60h]
  retval_17C418 v54; // [sp+34h] [bp-54h]
  signed __int32 v55; // [sp+58h] [bp-30h]
  int v56; // [sp+5Ch] [bp-2Ch]
  int i; // [sp+60h] [bp-28h]
  int ia; // [sp+60h] [bp-28h]
  int h; // [sp+64h] [bp-24h]
  int index; // [sp+70h] [bp-18h]
  unsigned __int32 s_len_0; // [sp+74h] [bp-14h]
  unsigned __int32 s_len_0a; // [sp+74h] [bp-14h]
  math_big_nat *p_bbb; // [sp+80h] [bp-8h]

  v7 = *(_DWORD *)(v6 + 8);
  array = table.array;
  if ( table.array )
  {
    len = table.len;
    v10 = table.len - 1;
    v11 = s.len;
    cap = q.cap;
    v13 = q.array;
    v14 = q.len;
    v15 = 0;
    v16 = 0;
    v17 = nullptr;
    while ( v14 > math_big_leafSize )
    {
      v32 = v14 - 1;
      if ( v14 - 1 < 0 )
      {
        v35 = 0;
      }
      else
      {
        v33 = v13[v32] | (v13[v32] >> 1);
        v34 = v33 | (v33 >> 2) | ((v33 | (v33 >> 2)) >> 4);
        v35 = 32 - __clz(v34 | (v34 >> 8) | ((v34 | (v34 >> 8)) >> 16)) + 32 * v32;
      }

      s_len_0a = v11;
      while ( v10 > 0 )
      {
        if ( len <= v10 - 1 )
        {
          runtime_panicIndex();
        }

        if ( array[v10 - 1].nbits <= v35 >> 1 )
        {
          break;
        }

        --v10;
      }

      if ( len <= v10 )
      {
        goto LABEL_xBBA0;
      }

      v36 = &array[v10];
      if ( v35 <= v36->nbits )
      {
        v56 = v10;
        v55 = v15;
        zb.array = array[v10].bbb.array;
        *(_QWORD *)&zb.len = *(_QWORD *)&v36->bbb.len;
        xc.array = v13;
        *(_QWORD *)&xc.len = __PAIR64__(cap, v14);
        y = math_big_nat_cmp(zb, xc);
        len = table.len;
        array = table.array;
        v10 = v56;
        v37 = y >= 0;
        v15 = v55;
      }
      else
      {
        v37 = 0;
      }

      if ( v37 && --v10 < 0 )
      {
        zd._type = (internal_abi_Type *)&RTYPE_string;
        zd.data = &sInternalIncons;
        runtime_gopanic(zd);

LABEL_xBBA0:
        runtime_panicIndex();
      }

      if ( len <= v10 )
      {
        runtime_panicIndex();
      }

      index = v10;
      p_bbb = &array[v10].bbb;
      zc.array = v13;
      *(_QWORD *)&zc.len = __PAIR64__(cap, v14);
      xd.array = v17;
      *(_QWORD *)&xd.len = __PAIR64__(v15, v16);
      ya.array = v13;
      *(_QWORD *)&ya.len = __PAIR64__(cap, v14);
      v54 = math_big_nat_div(zc, xd, ya, *p_bbb);
      v38 = s_len_0a - p_bbb[1].len;
      if ( s_len_0a < v38 )
      {
        runtime_panicSliceB();
      }

      h = s_len_0a - p_bbb[1].len;
      xb.array = &s.array[v38 & ((int)(v38 - s.cap) >> 31)];
      xb.len = p_bbb[1].len;
      xb.cap = s.cap - v38;
      tablea.array = table.array;
      *(_QWORD *)&tablea.len = __PAIR64__(table.cap, index);
      math_big_nat_convertWords(v54.r, xb, b, ndigits, bb, tablea);
      len = table.len;
      array = table.array;
      v14 = v54.q.len;
      v13 = v54.q.array;
      cap = v54.q.cap;
      v10 = index;
      v15 = v54.r.cap;
      v16 = v54.r.len;
      v17 = v54.r.array;
      v11 = h;
    }

    v18 = v11;
    v19 = cap;
    v20 = v14;
    v21 = v13;
  }
  else
  {
    v18 = s.len;
    v19 = q.cap;
    v20 = q.len;
    v21 = q.array;
  }

  s_len_0 = v18;
  if ( b == 10 )
  {
    v22 = v18;
    while ( v20 )
    {
      ia = v18;
      za.array = v21;
      *(_QWORD *)&za.len = __PAIR64__(v19, v20);
      xa.array = v21;
      *(_QWORD *)&xa.len = __PAIR64__(v19, v20);
      v52 = math_big_nat_divW(za, xa, bb);
      r = v52.r;
      v20 = v52.q.len;
      v22 = s_len_0;
      v30 = ia;
      for ( j = ndigits; j > 0 && v30 > 0; --j )
      {
        if ( s_len_0 <= --v30 )
        {
          runtime_panicIndex();
        }

        s.array[v30] = r % 10 + 48;
        r /= 10u;
      }

      v19 = v52.q.cap;
      v21 = v52.q.array;
      v18 = v30;
    }

    v23 = v22;
  }
  else
  {
    v23 = v18;
    while ( v20 )
    {
      i = v18;
      z.array = v21;
      *(_QWORD *)&z.len = __PAIR64__(v19, v20);
      x.array = v21;
      *(_QWORD *)&x.len = __PAIR64__(v19, v20);
      v51 = math_big_nat_divW(z, x, bb).q;
      v24 = v51.array;
      v20 = v51.len;
      v25 = v51.cap;
      v26 = i;
      v27 = ndigits;
      while ( v27 > 0 && v26 > 0 )
      {
        if ( !b )
        {
          runtime_panicdivide();
        }

        runtime_udiv();
        if ( v28 >= 62 )
        {
          runtime_panicIndexU();
        }

        if ( s_len_0 <= v26 - 1 )
        {
          runtime_panicIndex();
        }

        s.array[v26 - 1] = a0123456789abcd_4[v28];
        --v27;
        v25 = v51.cap;
        --v26;
        v24 = v51.array;
        v20 = v51.len;
      }

      v23 = s_len_0;
      v19 = v25;
      v21 = v24;
      v18 = v26;
    }
  }

  while ( v18 > 0 )
  {
    if ( v23 <= --v18 )
    {
      runtime_panicIndex();
    }

    s.array[v18] = 48;
  }
}
