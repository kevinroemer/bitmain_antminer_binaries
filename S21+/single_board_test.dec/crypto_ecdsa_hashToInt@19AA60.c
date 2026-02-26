// crypto/ecdsa.hashToInt
math_big_Int *__gostk crypto_ecdsa_hashToInt(_slice_uint8 hash, crypto_elliptic_Curve_0 c)
{
  math_big_Word **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r1
  unsigned int v7; // r0
  unsigned int v8; // r0
  unsigned int v9; // r0
  unsigned int v10; // r0
  signed int v11; // r3
  signed __int32 len; // r1
  signed int n; // r2
  math_big_Word *array; // r3
  math_big_Int *v15; // r4
  _slice_uint8 buf; // [sp+10h] [bp-24h]
  math_big_nat v17; // [sp+1Ch] [bp-18h]
  int orderBits; // [sp+28h] [bp-Ch]
  signed __int32 hash_len_0; // [sp+2Ch] [bp-8h]
  math_big_Int *ret; // [sp+30h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(_DWORD *)(((int (__gostk *)(void *))c.tab[1].Hash)(c.data) + 4);
  v6 = *(_DWORD *)(v5 + 8) - 1;
  if ( v6 < 0 )
  {
    v10 = 0;
  }
  else
  {
    v7 = *(_DWORD *)(*(_DWORD *)(v5 + 4) + 4 * v6);
    v8 = v7 | (v7 >> 1) | ((v7 | (v7 >> 1)) >> 2);
    v9 = v8 | (v8 >> 4) | ((v8 | (v8 >> 4)) >> 8);
    v10 = 32 - __clz(v9 | HIWORD(v9)) + 32 * v6;
  }

  orderBits = v10;
  v11 = v10 + ((unsigned int)((int)(v10 + 7) >> 31) >> 29) + 7;
  if ( hash.len <= v11 >> 3 )
  {
    len = hash.len;
  }
  else
  {
    len = v11 >> 3;
    if ( hash.cap < (unsigned int)(v11 >> 3) )
    {
      runtime_panicSliceAcap();
    }
  }

  hash_len_0 = len;
  ret = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  buf.array = hash.array;
  *(_QWORD *)&buf.len = __PAIR64__(hash.cap, hash_len_0);
  v17 = math_big_nat_setBytes(ret->abs, buf);
  n = 8 * hash_len_0 - orderBits;
  array = v17.array;
  v15 = ret;
  ret->abs.len = v17.len;
  ret->abs.cap = v17.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = array;
    v2[1] = ret->abs.array;
  }

  ret->abs.array = array;
  ret->neg = 0;
  if ( n > 0 )
  {
    math_big__ptr_Int_Rsh(ret, ret, n);
    return ret;
  }

  return v15;
}
