// math/big.nat.divBasic
void __gostk math_big_nat_divBasic(math_big_nat q, math_big_nat u, math_big_nat v)
{
  int v3; // r10
  int v4; // r1
  unsigned int m; // r0
  signed __int32 v6; // r1
  math_big_Word *v7; // r2
  unsigned __int32 v8; // r3
  unsigned __int32 v9; // r4
  unsigned __int32 v10; // r7
  unsigned int y; // r9
  unsigned __int32 v12; // lr
  unsigned int v13; // r3
  math_big_Word v14; // r5
  unsigned __int64 v15; // kr00_8
  unsigned int r; // r12
  int v17; // r12
  unsigned __int32 v18; // r3
  signed __int32 v19; // r1
  math_big_Word *v20; // r5
  math_big_Word v21; // r12
  unsigned __int32 v22; // r6
  math_big_nat *x0; // [sp+8h] [bp-70h]
  interface__0 x0a; // [sp+8h] [bp-70h]
  retval_16FD6C v25; // [sp+14h] [bp-64h]
  signed __int32 v26; // [sp+24h] [bp-54h]
  int v27; // [sp+28h] [bp-50h]
  math_big_Word vn1; // [sp+2Ch] [bp-4Ch]
  unsigned int ujn; // [sp+30h] [bp-48h]
  unsigned int v30; // [sp+34h] [bp-44h]
  signed __int32 qhl; // [sp+38h] [bp-40h]
  unsigned __int32 len; // [sp+3Ch] [bp-3Ch]
  signed __int32 cap; // [sp+40h] [bp-38h]
  unsigned int qhat; // [sp+44h] [bp-34h]
  int j; // [sp+48h] [bp-30h]
  unsigned __int32 v36; // [sp+4Ch] [bp-2Ch]
  unsigned __int32 v37; // [sp+68h] [bp-10h]
  math_big_nat *qhatvp; // [sp+6Ch] [bp-Ch]
  math_big_Word *array; // [sp+70h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  x0 = math_big_getNat(v.len + 1);
  if ( v.len < (unsigned int)(v.len - 1) )
  {
    runtime_panicIndex();
  }

  j = u.len - v.len;
  qhatvp = x0;
  vn1 = v.array[v.len - 1];
  len = x0->len;
  cap = x0->cap;
  array = x0->array;
  m = math_big_reciprocalWord(vn1);
  v30 = m;
  v6 = u.len - v.len;
  v7 = u.array;
  v8 = u.len;
  v9 = v.len;
  v10 = cap;
  y = vn1;
  while ( v6 >= 0 )
  {
    v12 = v9 + v6;
    if ( (int)v8 <= (int)(v9 + v6) )
    {
      ujn = 0;
    }
    else
    {
      if ( v8 <= v9 + v6 )
      {
        runtime_panicIndex();
      }

      ujn = v7[v12];
    }

    v36 = v6;
    v37 = v9 + v6;
    if ( ujn == y )
    {
      v17 = -1;
    }
    else
    {
      if ( v8 <= v12 - 1 )
      {
        runtime_panicIndex();
      }

      v25 = math_big_divWW(ujn, v7[v12 - 1], y, m);
      if ( v.len < (unsigned int)(v.len - 2) )
      {
        runtime_panicIndex();
      }

      v13 = v25.q;
      v14 = v.array[v.len - 2];
      v15 = v25.q * (unsigned __int64)v14;
      if ( u.len <= v37 - 2 )
      {
        runtime_panicIndex();
      }

      r = v25.r;
      while ( v15 > __PAIR64__(r, u.array[v37 - 2]) )
      {
        --v13;
        if ( r > vn1 + r )
        {
          break;
        }

        r += vn1;
        v15 = v13 * (unsigned __int64)v14;
      }

      v9 = v.len;
      v10 = cap;
      v17 = v13;
    }

    if ( v9 > v10 )
    {
      runtime_panicSliceAcap();
    }

    qhat = v17;
    math_big_mulAddVWW();
    if ( v.len >= len )
    {
      runtime_panicIndex();
    }

    array[v.len] = v26;
    if ( u.len >= (int)(len + v36) || v26 )
    {
      v18 = len;
    }
    else
    {
      v18 = len - 1;
    }

    if ( u.cap < v18 + v36 )
    {
      runtime_panicSliceAcap();
    }

    if ( v36 > v18 + v36 )
    {
      runtime_panicSliceB();
    }

    if ( u.len < v36 )
    {
      runtime_panicSliceB();
    }

    qhl = v18;
    v26 = cap;
    math_big_subVV();
    if ( v27 )
    {
      if ( u.cap < v37 )
      {
        runtime_panicSliceAcap();
      }

      if ( v36 > v37 )
      {
        runtime_panicSliceB();
      }

      v26 = v.cap;
      math_big_addVV();
      v19 = v.len;
      if ( v.len >= qhl )
      {
        v8 = u.len;
        v20 = u.array;
      }
      else
      {
        v8 = u.len;
        if ( u.len <= v37 )
        {
          runtime_panicIndex();
        }

        v20 = u.array;
        u.array[v37] += v27;
      }

      v21 = qhat - 1;
    }
    else
    {
      v19 = v.len;
      v8 = u.len;
      v20 = u.array;
      v21 = qhat;
    }

    if ( v36 != j )
    {
      v22 = q.len;

LABEL_xD2D8:
      if ( v22 <= v36 )
      {
        runtime_panicIndex();
      }

      q.array[v36] = v21;
      goto LABEL_xCFF0;
    }

    v22 = q.len;
    if ( q.len != j || v21 )
    {
      goto LABEL_xD2D8;
    }

LABEL_xCFF0:
    m = v30;
    v7 = v20;
    v9 = v19;
    v10 = cap;
    y = vn1;
    v6 = v36 - 1;
  }

  x0a._type = (internal_abi_Type *)&RTYPE__ptr_math_big_nat;
  x0a.data = qhatvp;
  sync__ptr_Pool_Put(&math_big_natPool, x0a);
}
