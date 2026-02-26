// math/big.nat.div
retval_17C418 __gostk math_big_nat_div(math_big_nat z, math_big_nat z2, math_big_nat u, math_big_nat v)
{
  int v4; // r10
  int v5; // r1
  signed __int32 v6; // r0
  signed __int32 v7; // r1
  math_big_Word *v8; // r3
  unsigned int r; // r0
  math_big_Word *array; // r1
  signed __int32 len; // r2
  signed __int32 cap; // r3
  signed __int32 v13; // r0
  signed __int32 v14; // r4
  math_big_Word *v15; // r5
  interface__0 x; // [sp+4h] [bp-68h]
  math_big_Word *y; // [sp+10h] [bp-5Ch]
  retval_17C71C uIn_4; // [sp+20h] [bp-4Ch]
  signed __int32 v19; // [sp+50h] [bp-1Ch]
  signed __int32 v20; // [sp+54h] [bp-18h]
  math_big_Word *v21; // [sp+64h] [bp-8h]
  retval_17C418 q; // [sp+A0h] [bp+34h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( !v.len )
  {
    x._type = (internal_abi_Type *)&RTYPE_string;
    x.data = &sDivisionByZero;
    runtime_gopanic(x);
  }

  if ( math_big_nat_cmp(u, v) >= 0 )
  {
    if ( v.len == 1 )
    {
      uIn_4 = math_big_nat_divW(z, u, *v.array);
      r = uIn_4.r;
      array = uIn_4.q.array;
      len = uIn_4.q.len;
      cap = uIn_4.q.cap;
      if ( uIn_4.r )
      {
        v14 = z2.cap;
        if ( z2.cap )
        {
          v15 = z2.array;
        }
        else
        {
          y = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          array = uIn_4.q.array;
          len = uIn_4.q.len;
          cap = uIn_4.q.cap;
          v15 = y;
          v14 = 1;
          r = uIn_4.r;
        }

        *v15 = r;
        v13 = 1;
      }
      else
      {
        v13 = 0;
        v14 = z2.cap;
        v15 = z2.array;
      }

      q.q.array = array;
      q.q.len = len;
      q.q.cap = cap;
      q.r.array = v15;
      q.r.len = v13;
      q.r.cap = v14;
    }
    else
    {
      return math_big_nat_divLarge(z, z2, u, v);
    }
  }
  else
  {
    v6 = u.len;
    v7 = z2.cap;
    if ( u.len > z2.cap )
    {
      if ( u.len == 1 )
      {
        v8 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v7 = 1;
        v6 = 1;
      }
      else
      {
        v8 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, u.len, u.len + 4);
        v7 = u.len + 4;
        v6 = u.len;
      }
    }
    else
    {
      v8 = z2.array;
    }

    if ( u.array != v8 )
    {
      v21 = v8;
      v19 = v6;
      v20 = v7;
      runtime_memmove();
      v6 = v19;
      v7 = v20;
      v8 = v21;
    }

    q.q.array = z.array;
    q.q.len = 0;
    q.q.cap = z.cap;
    q.r.array = v8;
    q.r.len = v6;
    q.r.cap = v7;
  }

  return q;
}
