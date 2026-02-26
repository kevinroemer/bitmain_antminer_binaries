// math/big.nat.montgomery
math_big_nat __gostk math_big_nat_montgomery(
        math_big_nat z,
        math_big_nat x,
        math_big_nat y,
        math_big_nat m,
        unsigned int k,
        int n)
{
  int v6; // r10
  int v7; // r1
  unsigned __int32 v8; // r1
  unsigned int v9; // r5
  unsigned int cap; // r2
  math_big_Word *array; // r0
  math_big_Word *v12; // r7
  unsigned int v13; // r9
  _BOOL4 v14; // r12
  math_big_Word v15; // r7
  unsigned int v16; // r3
  _BOOL4 v17; // r0
  interface__0 et; // [sp+4h] [bp-50h]
  unsigned int v19; // [sp+1Ch] [bp-38h]
  unsigned int v20; // [sp+20h] [bp-34h]
  unsigned int v21; // [sp+2Ch] [bp-28h]
  signed __int32 z_cap_0a; // [sp+30h] [bp-24h]
  signed __int32 z_cap_0; // [sp+30h] [bp-24h]
  unsigned int c; // [sp+40h] [bp-14h]
  unsigned __int32 v25; // [sp+48h] [bp-Ch]
  math_big_Word *z_array_0; // [sp+4Ch] [bp-8h]
  math_big_nat result; // [sp+90h] [bp+3Ch]

  v7 = *(_DWORD *)(v6 + 8);
  v8 = n;
  if ( x.len != n || y.len != n || m.len != n )
  {
    et._type = (internal_abi_Type *)&RTYPE_string;
    et.data = &sMathBigMismatc;
    runtime_gopanic(et);
  }

  v9 = 2 * n;
  cap = z.cap;
  if ( z.cap < 2 * n )
  {
    if ( v9 == 1 )
    {
      array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      v8 = n;
      v9 = 1;
      cap = 1;
    }
    else
    {
      z_cap_0a = v9 + 4;
      array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 2 * n, v9 + 4);
      v8 = n;
      v9 = 2 * n;
      cap = z_cap_0a;
    }
  }
  else
  {
    if ( z.cap < (unsigned int)(2 * n) )
    {
      runtime_panicSliceAcap();
    }

    array = z.array;
  }

  z_cap_0 = cap;
  v21 = v9;
  z_array_0 = array;
  if ( v9 )
  {
    runtime_memclrNoHeapPointers();
    array = z_array_0;
    v8 = n;
    cap = z_cap_0;
  }

  v12 = y.array;
  v13 = 0;
  v14 = 0;
  while ( (int)v8 > (int)v13 )
  {
    v15 = v12[v13];
    if ( cap < v13 + v8 )
    {
      runtime_panicSliceAcap();
    }

    if ( v13 > v13 + v8 )
    {
      runtime_panicSliceB();
    }

    v25 = v13 + v8;
    c = v14;
    math_big_addMulVVW();
    if ( v13 >= v21 )
    {
      runtime_panicIndex();
    }

    v19 = z_array_0[v13] * k;
    math_big_addMulVVW();
    v16 = c + v20 + v20;
    if ( v21 <= v25 )
    {
      runtime_panicIndex();
    }

    z_array_0[v25] = v16;
    v17 = v20 > c + v20 || v20 > v16;
    ++v13;
    cap = z_cap_0;
    v8 = n;
    v12 = y.array;
    v9 = v21;
    v14 = v17;
    array = z_array_0;
  }

  if ( v14 )
  {
    if ( v8 > cap )
    {
      runtime_panicSliceAcap();
    }

    if ( v8 > v9 )
    {
      runtime_panicSliceB();
    }

    math_big_subVV();
    array = z_array_0;
    v8 = n;
    cap = z_cap_0;
  }
  else
  {
    if ( v8 > cap )
    {
      runtime_panicSliceAcap();
    }

    if ( v8 > v9 )
    {
      runtime_panicSliceB();
    }

    if ( (((int)(v8 - cap) >> 31) & (4 * v8)) != 0 )
    {
      runtime_memmove();
      array = z_array_0;
      v8 = n;
      cap = z_cap_0;
    }
  }

  if ( v8 > cap )
  {
    runtime_panicSliceAcap();
  }

  result.array = array;
  result.len = v8;
  result.cap = cap;
  return result;
}
