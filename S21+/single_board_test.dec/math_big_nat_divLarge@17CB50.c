// math/big.nat.divLarge
retval_17CB50 __gostk math_big_nat_divLarge(math_big_nat z, math_big_nat u, math_big_nat uIn, math_big_nat vIn)
{
  int v4; // r10
  int v5; // r1
  unsigned __int32 cap; // r2
  signed __int32 v7; // r1
  math_big_Word *array; // r0
  unsigned __int32 v9; // r1
  math_big_Word *v10; // r4
  signed __int32 v11; // r0
  math_big_Word *v12; // r5
  unsigned __int32 v13; // r6
  int v14; // r7
  int i; // r1
  signed __int32 j; // r1
  math_big_nat n; // [sp+4h] [bp-60h]
  interface__0 len; // [sp+8h] [bp-5Ch]
  math_big_nat ua; // [sp+10h] [bp-54h]
  math_big_nat v20; // [sp+1Ch] [bp-48h]
  math_big_Word v21; // [sp+20h] [bp-44h]
  unsigned __int32 v22; // [sp+2Ch] [bp-38h]
  unsigned __int32 v23; // [sp+30h] [bp-34h]
  unsigned __int32 u_cap_0; // [sp+34h] [bp-30h]
  __int64 v25; // [sp+38h] [bp-2Ch]
  unsigned __int32 v26; // [sp+44h] [bp-20h]
  int m; // [sp+48h] [bp-1Ch]
  signed __int32 v28; // [sp+4Ch] [bp-18h]
  unsigned int v29; // [sp+50h] [bp-14h]
  math_big_Word *u_array_0; // [sp+58h] [bp-Ch]
  math_big_nat *vp; // [sp+5Ch] [bp-8h]
  math_big_Word *v_array; // [sp+60h] [bp-4h]
  retval_17CB50 q; // [sp+98h] [bp+34h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( vIn.len < (unsigned int)(vIn.len - 1) )
  {
    runtime_panicIndex();
  }

  m = uIn.len - vIn.len;
  v26 = uIn.len + 1;
  v29 = __clz(vIn.array[vIn.len - 1]);
  vp = math_big_getNat(vIn.len);
  v_array = vp->array;
  v25 = *(_QWORD *)&vp->len;
  math_big_shlVU();
  cap = u.cap;
  v7 = uIn.len + 1;
  if ( u.cap < uIn.len + 1 )
  {
    if ( uIn.len )
    {
      array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v26, uIn.len + 5);
      cap = uIn.len + 5;
      v7 = uIn.len + 1;
    }
    else
    {
      array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      cap = 1;
      v7 = 1;
    }
  }
  else
  {
    if ( u.cap < v26 )
    {
      runtime_panicSliceAcap();
    }

    array = u.array;
  }

  if ( uIn.len > cap )
  {
    runtime_panicSliceAcap();
  }

  v22 = v7;
  u_array_0 = array;
  u_cap_0 = cap;
  math_big_shlVU();
  v9 = v22;
  if ( uIn.len >= v22 )
  {
    runtime_panicIndex();
  }

  v10 = u_array_0;
  u_array_0[uIn.len] = v21;
  v11 = z.cap;
  if ( z.cap )
  {
    v12 = z.array;
    v13 = u_cap_0;
    if ( &u_array_0[u_cap_0 - 1] == &z.array[z.cap - 1] )
    {
      v11 = 0;
      v12 = nullptr;
    }
  }
  else
  {
    v13 = u_cap_0;
    v12 = z.array;
  }

  v14 = m + 1;
  if ( v11 < m + 1 )
  {
    if ( m )
    {
      v12 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, m + 1, m + 5);
      v9 = v22;
      v10 = u_array_0;
      v13 = u_cap_0;
      v11 = m + 5;
      v14 = m + 1;
    }
    else
    {
      v12 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      v9 = v22;
      v10 = u_array_0;
      v13 = u_cap_0;
      v11 = 1;
      v14 = 1;
    }
  }

  else if ( v11 < (unsigned int)(m + 1) )
  {
    runtime_panicSliceAcap();
  }

  v23 = v11;
  n.array = v12;
  *(_QWORD *)&n.len = __PAIR64__(v11, v14);
  ua.array = v10;
  *(_QWORD *)&ua.len = __PAIR64__(v13, v9);
  v20.array = v_array;
  *(_QWORD *)&v20.len = v25;
  if ( vIn.len >= 100 )
  {
    math_big_nat_divRecursive(n, ua, v20);
  }
  else
  {
    math_big_nat_divBasic(n, ua, v20);
  }

  len._type = (internal_abi_Type *)&RTYPE__ptr_math_big_nat;
  len.data = vp;
  sync__ptr_Pool_Put(&math_big_natPool, len);
  for ( i = v14; i > 0 && !v12[i - 1]; --i )
  {
    ;
  }

  if ( i > v23 )
  {
    runtime_panicSliceAcap();
  }

  v28 = i;
  math_big_shrVU();
  for ( j = v22; j > 0 && !u_array_0[j - 1]; --j )
  {
    ;
  }

  if ( j > u_cap_0 )
  {
    runtime_panicSliceAcap();
  }

  q.q.array = v12;
  q.q.len = v28;
  q.q.cap = v23;
  q.r.array = u_array_0;
  q.r.len = j;
  q.r.cap = u_cap_0;
  return q;
}
