// math/big.lehmerSimulate
retval_1714B0 __gostk math_big_lehmerSimulate(math_big_Int *A, math_big_Int *B)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 len; // r1
  unsigned __int32 v5; // r0
  math_big_Word *array; // r2
  unsigned int v7; // r3
  unsigned __int32 v8; // r4
  unsigned int v9; // r5
  unsigned int v10; // r3
  unsigned __int32 v11; // r7
  unsigned int v12; // r8
  math_big_Word v13; // r2
  math_big_Word *v14; // r6
  int v15; // r2
  math_big_Word v16; // r3
  math_big_Word v17; // r4
  unsigned int v18; // r3
  unsigned int v19; // r0
  unsigned int v20; // r1
  unsigned int v21; // r4
  unsigned int v22; // r5
  char v23; // r6
  unsigned int v24; // r7
  unsigned int v25; // r8
  unsigned int v26; // r7
  unsigned int v27; // r8
  unsigned int v28; // r9
  int v29; // r0
  unsigned int v30; // r2
  unsigned int v31; // r1
  unsigned int v32; // r12
  signed __int32 v33; // r1
  retval_1714B0 result; // [sp+18h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  len = A->abs.len;
  v5 = len - 1;
  if ( len < len - 1 )
  {
    runtime_panicIndex();
  }

  array = A->abs.array;
  v7 = array[v5];
  v8 = len - 2;
  v9 = __clz(v7);
  v10 = v7 << v9;
  if ( len <= len - 2 )
  {
    runtime_panicIndex();
  }

  v11 = B->abs.len;
  v12 = 32 - v9;
  v13 = array[v8] >> (32 - v9);
  v14 = B->abs.array;
  if ( v9 >= 256 )
  {
    v10 = 0;
  }

  if ( v12 >= 256 )
  {
    v13 = 0;
  }

  v15 = v13 | v10;
  if ( len == v11 )
  {
    v16 = v14[v5] << v9;
    if ( v9 >= 256 )
    {
      v16 = 0;
    }

    v17 = v14[v8] >> v12;
    if ( v12 >= 256 )
    {
      v17 = 0;
    }

    v18 = v16 | v17;
  }

  else if ( len == v11 + 1 )
  {
    if ( v11 <= v8 )
    {
      v33 = B->abs.len;
      runtime_panicIndex();
    }

    v18 = v14[v8] >> v12;
    if ( v12 >= 256 )
    {
      v18 = 0;
    }
  }
  else
  {
    v18 = 0;
  }

  v19 = 1;
  v20 = 1;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  while ( v19 <= v18 && v15 - v18 >= v22 + v19 )
  {
    if ( !v18 )
    {
      runtime_panicdivide();
    }

    v26 = v20;
    v27 = v19;
    v28 = v18;
    runtime_udiv();
    v30 = v26 + v29 * v21;
    v19 = v22 + v27 * v29;
    v23 ^= 1u;
    v18 = v31;
    v20 = v21;
    v21 = v30;
    v15 = v28;
    v32 = v22;
    v22 = v27;
    v25 = v26;
    v24 = v32;
  }

  result.u0 = v25;
  result.u1 = v20;
  result.v0 = v24;
  result.v1 = v22;
  result.even = v23;
  return result;
}
