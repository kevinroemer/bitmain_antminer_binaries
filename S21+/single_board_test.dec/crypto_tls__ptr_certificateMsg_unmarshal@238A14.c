// crypto/tls.(*certificateMsg).unmarshal
bool __gostk crypto_tls__ptr_certificateMsg_unmarshal(crypto_tls_certificateMsg *m, _slice_uint8 data)
{
  _slice_uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r2
  uint8 *v6; // r1
  signed __int32 v7; // r3
  signed __int32 v8; // r0
  uint8 *v9; // r4
  int len; // r7
  signed __int32 v11; // r12
  signed __int32 v12; // lr
  int v13; // r9
  int v14; // r8
  _slice_uint8 *v15; // r0
  int v16; // r1
  crypto_tls_certificateMsg *v17; // r2
  unsigned int v18; // r3
  unsigned int v19; // r0
  signed __int32 v20; // r5
  int v21; // r6
  unsigned int v22; // r7
  unsigned __int8 *v23; // r9
  _slice_uint8 *array; // r8
  int v25; // r12
  int v26; // lr
  _slice_uint8 *v27; // r2
  signed __int32 v28; // r1

  v4 = *(_DWORD *)(v3 + 8);
  if ( data.len < 7 )
  {
    return 0;
  }

  v5 = data.array[6] | (data.array[5] << 8) | (data.array[4] << 16);
  if ( data.len != v5 + 7 )
  {
    return 0;
  }

  v6 = &data.array[((7 - data.cap) >> 31) & 7];
  v7 = data.cap - 7;
  v8 = data.len - 7;
  v9 = v6;
  len = 0;
  while ( v5 )
  {
    if ( v8 < 4 )
    {
      return 0;
    }

    v14 = v6[2] | (v6[1] << 8) | (*v6 << 16);
    if ( v8 < (unsigned int)(v14 + 3) )
    {
      return 0;
    }

    v11 = v7 - v14;
    v12 = v8 - v14;
    v13 = (v14 + 3) & ((3 - (v7 - v14)) >> 31);
    v2 = (_slice_uint8 **)(v5 - v14);
    v6 += v13;
    v7 = v11 - 3;
    v8 = v12 - 3;
    v5 = (int)v2 - 3;
    ++len;
  }

  v15 = (_slice_uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE__slice_uint8, len, len);
  v16 = len;
  v17 = m;
  m->certificates.len = len;
  m->certificates.cap = len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v15;
    v2[1] = v17->certificates.array;
  }

  v17->certificates.array = v15;
  v18 = data.cap - 7;
  v19 = data.len - 7;
  v20 = 0;
  while ( v20 < v16 )
  {
    if ( !v19 )
    {
      runtime_panicIndex();
    }

    if ( v19 <= 1 )
    {
      runtime_panicIndex();
    }

    if ( v19 <= 2 )
    {
      runtime_panicIndex();
    }

    v21 = v9[2] | (v9[1] << 8) | (*v9 << 16);
    v22 = v21 + 3;
    if ( v18 < v21 + 3 )
    {
      runtime_panicSliceAcapU();
    }

    if ( v22 < 3 )
    {
      runtime_panicSliceB();
    }

    v23 = &v9[((int)(3 - v18) >> 31) & 3];
    if ( (unsigned int)v20 >= v17->certificates.len )
    {
      v28 = v17->certificates.len;
      runtime_panicIndex();
    }

    array = v17->certificates.array;
    v25 = v20;
    v26 = (int)&v17->certificates.array[v20];
    *(_DWORD *)(v26 + 4) = v21;
    *(_DWORD *)(v26 + 8) = v18 - 3;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      array->array = v23;
      v25 = v20;
      array->len = (signed __int32)v27[v20].array;
      array = v27;
    }

    array[v25].array = v23;
    if ( v19 < v22 )
    {
      runtime_panicSliceBU();
    }

    ++v20;
    v9 += v22 & ((int)(3 - (v18 - v21)) >> 31);
    v19 = v19 - v21 - 3;
    v18 = v18 - v21 - 3;
    v17 = m;
  }

  return 1;
}
