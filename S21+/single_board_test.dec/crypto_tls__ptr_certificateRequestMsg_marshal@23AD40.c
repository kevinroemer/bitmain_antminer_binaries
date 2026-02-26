// crypto/tls.(*certificateRequestMsg).marshal
retval_23AD40 __gostk crypto_tls__ptr_certificateRequestMsg_marshal(crypto_tls_certificateRequestMsg *m)
{
  int v1; // r10
  int v2; // r1
  _slice_uint8 *array; // r1
  signed __int32 len; // r2
  int v5; // r3
  int v6; // r5
  int v7; // r1
  signed __int32 v8; // r4
  unsigned __int32 v9; // r1
  uint8 *v10; // r2
  signed __int32 v11; // r3
  crypto_tls_certificateRequestMsg *v12; // r4
  signed __int32 v13; // r5
  signed __int32 v14; // r3
  int v15; // r5
  uint8 *v16; // r7
  unsigned int v17; // r8
  int v18; // r6
  uint8 *v19; // r5
  unsigned int v20; // r3
  crypto_tls_SignatureScheme *v21; // r6
  signed __int32 v22; // r7
  signed __int32 i; // r0
  _slice_uint8 *v24; // r5
  uint8 *v25; // r3
  unsigned int v26; // r6
  int j; // r4
  uint8 *v28; // r7
  unsigned int v29; // r0
  uint8 *v30; // r3
  unsigned int v31; // r8
  bool v32; // cc
  crypto_tls_SignatureScheme v33; // r8
  uint8 *v34; // [sp+10h] [bp-2Ch]
  signed __int32 x_len; // [sp+18h] [bp-24h]
  int length; // [sp+1Ch] [bp-20h]
  __int16 casLength; // [sp+20h] [bp-1Ch]
  uint8 *v38; // [sp+30h] [bp-Ch]
  retval_23AD40 result; // [sp+44h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  array = m->certificateAuthorities.array;
  len = m->certificateAuthorities.len;
  v5 = 0;
  while ( len > 0 )
  {
    v6 = array->len + v5;
    ++array;
    --len;
    v5 = v6 + 2;
  }

  casLength = v5;
  v7 = m->certificateTypes.len + v5;
  v8 = v7 + 3;
  if ( m->hasSignatureAlgorithm )
  {
    v8 = v7 + 2 * m->supportedSignatureAlgorithms.len + 5;
  }

  length = v8;
  x_len = v8 + 4;
  v34 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v8 + 4, v8 + 4);
  v9 = v8 + 4;
  if ( v8 == -4 )
  {
    runtime_panicIndex();
  }

  v10 = v34;
  *v34 = 13;
  if ( v9 <= 1 )
  {
    runtime_panicIndex();
  }

  v11 = v8;
  v34[1] = BYTE2(v8);
  if ( v9 <= 2 )
  {
    runtime_panicIndex();
  }

  v34[2] = BYTE1(v8);
  if ( v9 <= 3 )
  {
    runtime_panicIndex();
  }

  v34[3] = v8;
  if ( v9 <= 4 )
  {
    runtime_panicIndex();
  }

  v12 = m;
  v34[4] = m->certificateTypes.len;
  m->certificateTypes.len;
  if ( m->certificateTypes.array != &v34[((1 - length) >> 31) & 5] )
  {
    runtime_memmove();
    v9 = x_len;
    v10 = v34;
    v11 = length;
    v12 = m;
  }

  v13 = v12->certificateTypes.len;
  if ( v13 + 5 > v9 )
  {
    runtime_panicSliceB();
  }

  v14 = v11 - v13;
  v15 = (v13 + 5) & ((1 - v14) >> 31);
  v16 = &v10[v15];
  v17 = v14 - 1;
  if ( v12->hasSignatureAlgorithm )
  {
    if ( v14 == 1 )
    {
      runtime_panicIndex();
    }

    v18 = v12->supportedSignatureAlgorithms.len;
    v10[v15] = v18 >> 7;
    if ( v17 <= 1 )
    {
      runtime_panicIndex();
    }

    v16[1] = 2 * v18;
    v19 = &v16[((3 - v14) >> 31) & 2];
    v20 = v14 - 3;
    v21 = v12->supportedSignatureAlgorithms.array;
    v22 = v12->supportedSignatureAlgorithms.len;
    for ( i = 0; i < v22; ++i )
    {
      if ( !v20 )
      {
        runtime_panicIndex();
      }

      v33 = v21[i];
      *v19 = HIBYTE(v33);
      if ( v20 <= 1 )
      {
        runtime_panicIndex();
      }

      v19[1] = v33;
      v19 += ((int)(2 - v20) >> 31) & 2;
      v20 -= 2;
    }

    v17 = v20;
    v16 = v19;
  }

  if ( !v17 )
  {
    runtime_panicIndex();
  }

  *v16 = HIBYTE(casLength);
  if ( v17 <= 1 )
  {
    runtime_panicIndex();
  }

  v16[1] = casLength;
  v24 = v12->certificateAuthorities.array;
  v25 = &v16[((int)(2 - v17) >> 31) & 2];
  v26 = v17 - 2;
  for ( j = v12->certificateAuthorities.len; j > 0; --j )
  {
    v28 = v24->array;
    if ( !v26 )
    {
      runtime_panicIndex();
    }

    v29 = v24->len;
    *v25 = BYTE1(v29);
    if ( v26 <= 1 )
    {
      runtime_panicIndex();
    }

    v25[1] = v29;
    v30 = &v25[((int)(2 - v26) >> 31) & 2];
    v31 = v29;
    if ( v28 == v30 )
    {
      v32 = v29 > v26 - 2;
    }
    else
    {
      v38 = v30;
      runtime_memmove();
      v32 = v31 > v26 - 2;
      v9 = x_len;
      v10 = v34;
      v30 = v38;
    }

    if ( v32 )
    {
      runtime_panicSliceB();
    }

    ++v24;
    v25 = &v30[v31 & ((int)(2 - (v26 - v31)) >> 31)];
    v26 = v26 - v31 - 2;
  }

  result._r0.array = v10;
  result._r0.len = v9;
  result._r0.cap = v9;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
