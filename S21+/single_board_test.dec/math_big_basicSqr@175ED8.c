// math/big.basicSqr
void __gostk math_big_basicSqr(math_big_nat z, math_big_nat x)
{
  int v2; // r10
  int v3; // r1
  unsigned int cap; // r2
  signed __int32 v5; // r4
  math_big_Word *v6; // r5
  unsigned __int32 v7; // r8
  math_big_Word *v8; // r9
  unsigned int v9; // r7
  unsigned int v10; // r0
  unsigned __int64 v11; // kr08_8
  interface__0 xa; // [sp+8h] [bp-40h]
  math_big_Word v13; // [sp+20h] [bp-28h]
  unsigned int len; // [sp+2Ch] [bp-1Ch]
  unsigned int v15; // [sp+30h] [bp-18h]
  signed __int32 v16; // [sp+3Ch] [bp-Ch]
  unsigned int v17; // [sp+3Ch] [bp-Ch]
  math_big_nat *tp; // [sp+40h] [bp-8h]
  math_big_Word *array; // [sp+44h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v16 = 2 * x.len;
  tp = math_big_getNat(2 * x.len);
  len = tp->len;
  cap = tp->cap;
  v15 = cap;
  array = tp->array;
  if ( len )
  {
    runtime_memclrNoHeapPointers();
    cap = v15;
  }

  v5 = x.len;
  if ( !x.len )
  {
    runtime_panicIndex();
  }

  v6 = x.array;
  v7 = z.len;
  if ( z.len <= 1u )
  {
    runtime_panicIndex();
  }

  v8 = z.array;
  *(_QWORD *)z.array = *x.array * (unsigned __int64)*x.array;
  v9 = 1;
  while ( v5 > (int)v9 )
  {
    v10 = 2 * v9 + 1;
    v11 = v6[v9] * (unsigned __int64)v6[v9];
    if ( v7 <= v10 )
    {
      runtime_panicIndex();
    }

    v8[v10] = HIDWORD(v11);
    if ( v7 <= 2 * v9 )
    {
      runtime_panicIndex();
    }

    v8[2 * v9] = v11;
    if ( cap < 2 * v9 )
    {
      runtime_panicSliceAcap();
    }

    if ( v9 > 2 * v9 )
    {
      runtime_panicSliceB();
    }

    math_big_addMulVVW();
    if ( len <= 2 * v9 )
    {
      runtime_panicIndex();
    }

    array[2 * v9++] = v13;
    v5 = x.len;
    v7 = z.len;
    v8 = z.array;
    v6 = x.array;
    cap = v15;
  }

  if ( cap < v16 - 1 )
  {
    runtime_panicSliceAcap();
  }

  if ( v16 == 1 )
  {
    runtime_panicSliceB();
  }

  v17 = v16 - 1;
  math_big_shlVU();
  if ( len <= v17 )
  {
    runtime_panicIndex();
  }

  array[v17] = v13;
  math_big_addVV();
  xa._type = (internal_abi_Type *)&RTYPE__ptr_math_big_nat;
  xa.data = tp;
  sync__ptr_Pool_Put(&math_big_natPool, xa);
}
