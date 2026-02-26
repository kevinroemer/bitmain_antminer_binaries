// math/big.nat.divW
retval_17C71C __gostk math_big_nat_divW(math_big_nat z, math_big_nat x, unsigned int y)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r0
  signed __int32 v6; // r1
  signed __int32 v7; // r2
  signed __int32 v8; // r3
  math_big_Word *v9; // r4
  signed __int32 i; // r1
  signed __int32 cap; // r0
  signed __int32 len; // r1
  math_big_Word *array; // r3
  _slice_math_big_Word et; // [sp+4h] [bp-40h]
  interface__0 eta; // [sp+4h] [bp-40h]
  math_big_Word *xn; // [sp+10h] [bp-34h]
  math_big_Word *xna; // [sp+10h] [bp-34h]
  math_big_Word *xnb; // [sp+10h] [bp-34h]
  math_big_Word *xnc; // [sp+10h] [bp-34h]
  _slice_math_big_Word xa; // [sp+14h] [bp-30h]
  unsigned int v21; // [sp+24h] [bp-20h]
  signed __int32 v22; // [sp+28h] [bp-1Ch]
  unsigned __int32 z_cap_0; // [sp+2Ch] [bp-18h]
  signed __int32 v24; // [sp+34h] [bp-10h]
  signed __int32 v25; // [sp+38h] [bp-Ch]
  math_big_Word *v26; // [sp+40h] [bp-4h]
  retval_17C71C q; // [sp+64h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = y;
  if ( !y )
  {
    eta._type = (internal_abi_Type *)&RTYPE_string;
    eta.data = &sDivisionByZero;
    runtime_gopanic(eta);
  }

  if ( y == 1 )
  {
    cap = z.cap;
    len = x.len;
    if ( z.cap < x.len )
    {
      if ( x.len == 1 )
      {
        xnb = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        len = 1;
        array = xnb;
        cap = 1;
      }
      else
      {
        xnc = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len, x.len + 4);
        len = x.len;
        array = xnc;
        cap = x.len + 4;
      }
    }
    else
    {
      array = z.array;
    }

    if ( x.array != array )
    {
      v26 = array;
      v24 = len;
      v25 = cap;
      runtime_memmove();
      cap = v25;
      len = v24;
      array = v26;
    }

    q.q.array = array;
    q.q.len = len;
    q.q.cap = cap;
    q.r = 0;
  }
  else
  {
    v6 = x.len;
    if ( x.len )
    {
      v7 = z.cap;
      if ( z.cap < x.len )
      {
        if ( x.len == 1 )
        {
          xn = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v8 = 1;
          v7 = 1;
          v9 = xn;
          v6 = 1;
        }
        else
        {
          xna = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len, x.len + 4);
          v8 = x.len;
          v7 = x.len + 4;
          v9 = xna;
          v6 = x.len;
        }

        v5 = y;
      }
      else
      {
        v8 = x.len;
        v9 = z.array;
      }

      z_cap_0 = v7;
      v22 = v6;
      et.array = v9;
      *(_QWORD *)&et.len = __PAIR64__(v7, v6);
      xa.array = x.array;
      *(_QWORD *)&xa.len = __PAIR64__(x.cap, v8);
      v21 = math_big_divWVW(et, 0, xa, v5);
      for ( i = v22; i > 0 && !v9[i - 1]; --i )
      {
        ;
      }

      if ( i > z_cap_0 )
      {
        runtime_panicSliceAcap();
      }

      q.q.array = v9;
      q.q.len = i;
      q.q.cap = z_cap_0;
      q.r = v21;
    }
    else
    {
      q.q.array = z.array;
      q.q.len = 0;
      q.q.cap = z.cap;
      q.r = 0;
    }
  }

  return q;
}
